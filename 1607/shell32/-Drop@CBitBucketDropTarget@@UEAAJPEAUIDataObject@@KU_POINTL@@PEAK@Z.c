/*
 * XREFs of ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803527C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x180255D18 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x180352760 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x180355054 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1804660D4 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::Drop(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  bool v7; // zf
  CLIPFORMAT v8; // dx
  HKEY v10; // [rsp+28h] [rbp-50h]
  HKEY v11; // [rsp+30h] [rbp-48h]
  unsigned int Src; // [rsp+50h] [rbp-28h] BYREF

  v7 = (*a5 & 2) == 0;
  *a5 &= 2u;
  if ( !v7 && (unsigned int)CIDLDropTarget::DragDropMenu(this, 2u, a2, a4, a5, v10, v11, 0xC8u, a3) == 1 )
  {
    DataObj_SetBlob(a2, word_1806BA8F8, &CLSID_RecycleBin, 0x10uLL);
    if ( (unsigned int)DataObj_GetDWORD(a2, (unsigned __int16)word_1806BA8FE, 0)
      && ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2707, (LPCWSTR)0x2304, 0x10034u) == 7 )
    {
      *a5 = 0;
    }
    if ( (*((_BYTE *)this + 68) & 1) != 0 )
    {
      CBitBucket::_LaunchThread(*((CBitBucket **)this + 12), *((HWND *)this + 4), a2, 0xFFFFFFFEuLL, 0LL);
      *a5 = 0;
    }
    else
    {
      *a5 = 2;
      if ( (unsigned int)CBitBucketDropTarget::_CheckWebFoldersOverride(this, a2, a5) )
      {
        Src = 0;
        v8 = word_1806BA8EE;
        goto LABEL_11;
      }
    }
    Src = *a5;
    DataObj_SetBlob(a2, word_1806BA8EE, &Src, 4uLL);
    v8 = word_1806BA900;
    Src = 2;
LABEL_11:
    DataObj_SetBlob(a2, v8, &Src, 4uLL);
  }
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return 0LL;
}
