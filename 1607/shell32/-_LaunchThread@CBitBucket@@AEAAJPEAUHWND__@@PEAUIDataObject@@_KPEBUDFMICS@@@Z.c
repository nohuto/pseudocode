/*
 * XREFs of ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x180355054
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180352140 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803527C0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18007F730 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180195A54 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802AFC14 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x180354250 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 */

__int64 __fastcall CBitBucket::_LaunchThread(
        CBitBucket *this,
        HWND a2,
        struct IDataObject *a3,
        __int64 a4,
        const struct DFMICS *a5)
{
  int v9; // esi
  _QWORD *v10; // r10
  _QWORD *v11; // rdi
  struct IStream **v13; // rdi
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  v9 = CTLocalAllocPolicy::Alloc(this, 64, 0x28uLL, &pData);
  if ( v9 >= 0 )
  {
    v10 = pData;
    *((_QWORD *)pData + 1) = a2;
    v10[4] = a4;
    *v10 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 20);
    v11 = pData;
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
        CBitBucket::_DispatchThreadProc((__int64)v11);
        return 0;
      }
      if ( !(unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(a3) )
      {
LABEL_4:
        if ( a3 )
        {
          v11[2] = a3;
          ((void (__fastcall *)(struct IDataObject *))a3->lpVtbl->AddRef)(a3);
        }
        goto LABEL_6;
      }
    }
    v13 = (struct IStream **)pData;
    if ( a3 )
      CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, (LPUNKNOWN)a3, (LPSTREAM *)pData + 3);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBitBucket::_DispatchThreadProc, v13, 8u, 0LL) )
    {
      SafeReleaseMarshalInterface(v13 + 3);
      CBitBucket::Release((CBitBucket *)*v13);
      LocalFree(v13);
      return (unsigned int)v9;
    }
    return 0;
  }
  return (unsigned int)v9;
}
