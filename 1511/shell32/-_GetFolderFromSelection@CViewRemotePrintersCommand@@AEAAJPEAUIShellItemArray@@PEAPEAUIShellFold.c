/*
 * XREFs of ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x1802739B8
 * Callers:
 *     ?GetState@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18020CB00 (-GetState@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802713D0 (-Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall CViewRemotePrintersCommand::_GetFolderFromSelection(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        struct IShellFolder **a3)
{
  int EstimatedCount; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  EstimatedCount = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v8);
    if ( EstimatedCount >= 0 )
    {
      if ( v8 )
      {
        lpVtbl = a2->lpVtbl;
        v9 = 0LL;
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(
                           a2,
                           0LL,
                           &v9);
        if ( EstimatedCount >= 0 )
          EstimatedCount = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)v9 + 24LL))(
                             v9,
                             0LL,
                             &BHID_SFObject,
                             &GUID_000214e6_0000_0000_c000_000000000046,
                             a3);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
      }
    }
  }
  return (unsigned int)EstimatedCount;
}
