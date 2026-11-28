/*
 * XREFs of ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180179678
 * Callers:
 *     ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18017A050 (-_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     ?IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010CA28 (-IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x18017A12C (-_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z.c)
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x18017A294 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18017C318 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_IsFromSneakernetBriefcase(CFSDropTarget *this)
{
  unsigned int v1; // ebx
  struct IDataObject *v3; // rcx
  const ITEMIDLIST *v4; // rax
  const void *v5; // rcx
  ITEMIDLIST *v6; // rdi
  int v7; // r9d
  struct _IDA *v9; // [rsp+20h] [rbp-458h] BYREF
  struct tagSTGMEDIUM v10; // [rsp+28h] [rbp-450h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v12[264]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    if ( !(unsigned int)_IsBriefcaseTarget(*((struct IShellFolder **)this + 5)) )
    {
      v3 = (struct IDataObject *)*((_QWORD *)this + 8);
      v10.tymed = 0;
      v10.hBitmap = 0LL;
      v10.pUnkForRelease = 0LL;
      if ( SHGetItemArrayFromDataObj(v3, &v10, &v9) >= 0 )
      {
        v4 = ILClone((LPCITEMIDLIST)((char *)v9 + v9->aoffset[0]));
        v6 = (ITEMIDLIST *)v4;
        if ( v4 )
        {
          if ( SHGetPathFromIDListEx(v4, pszPath, 0x104u, 2) )
          {
            if ( (unsigned int)IsRemovableDevicePath(pszPath) )
            {
              DisplayNameOfFolder(*((struct IShellFolder **)this + 5), 0x8000u, v12, v7);
              if ( !(unsigned int)IsRemovableDevicePath(v12) )
                v1 = IsBriefcaseOrChild(v6);
            }
          }
          CoTaskMemFree(v6);
        }
        ReleaseStgMediumHGLOBAL(v5, &v10);
      }
    }
  }
  return v1;
}
