/*
 * XREFs of ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802BE2F4
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802BB460 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802BBA90 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800A37F0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1801FD288 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802BD520 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180472EAC (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

__int64 __fastcall CBitBucket::_LaunchThread(
        CBitBucket *this,
        HWND a2,
        struct IDataObject *a3,
        __int64 a4,
        const struct DFMICS *a5)
{
  int v9; // edx
  int v10; // esi
  _QWORD *v11; // r10
  _QWORD *v12; // rdi
  struct IStream **v14; // rdi
  int v15; // edx
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  v10 = CTLocalAllocPolicy::Alloc(this, 64, 0x28uLL, &pData);
  if ( v10 >= 0 )
  {
    v11 = pData;
    *((_QWORD *)pData + 1) = a2;
    v11[4] = a4;
    *v11 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 20);
    v12 = pData;
    if ( a5 )
    {
      if ( (a5->fMask & 0x100000) == 0 )
        goto LABEL_4;
    }
    else
    {
      if ( !a3 )
      {
LABEL_6:
        CBitBucket::_DispatchThreadProc((__int64)v12, v9);
        return 0;
      }
      if ( !(unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(a3) )
      {
LABEL_4:
        if ( a3 )
        {
          v12[2] = a3;
          ((void (__fastcall *)(struct IDataObject *))a3->lpVtbl->AddRef)(a3);
        }
        goto LABEL_6;
      }
    }
    v14 = (struct IStream **)pData;
    if ( a3 )
      CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, (LPUNKNOWN)a3, (LPSTREAM *)pData + 3);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBitBucket::_DispatchThreadProc, v14, 8u, 0LL) )
    {
      SafeReleaseMarshalInterface(v14 + 3);
      CBitBucket::Release((CBitBucket *)*v14, v15);
      LocalFree(v14);
      return (unsigned int)v10;
    }
    return 0;
  }
  return (unsigned int)v10;
}
