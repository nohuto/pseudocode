/*
 * XREFs of ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x180345DCC
 * Callers:
 *     ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ @ 0x180345D60 (-LaunchConflictDialog@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180123480 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804737C4 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 *     ?UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QEAAXXZ @ 0x180473DDC (-UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall ConflictItemTile::LaunchConflictDialog(ConflictItemTile *this)
{
  __int64 v2; // rcx
  int v3; // r15d
  struct DirectUI::Element *Root; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // eax
  _QWORD v12[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h] BYREF

  v12[0] = this;
  v2 = *((_QWORD *)this + 27);
  v12[1] = ConflictItemTile::InterruptClick;
  if ( v2 )
  {
    v15 = 0LL;
    v14 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v15, &v14);
    if ( v3 >= 0 )
    {
      Root = DirectUI::Element::GetRoot(this);
      v5 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      v6 = *((_QWORD *)this + 26);
      v7 = v14;
      v8 = v15;
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 360LL))(v5);
      v10 = ShowIndividualConflictsDialog(v9, *((unsigned int *)this + 58), v8, v7, v6, *((_QWORD *)this + 28), v13);
      ++*(_DWORD *)(*((_QWORD *)this + 28) + 12LL);
      if ( v10 == 2 )
      {
        CollectedConflictTelemetry::UpdateDecideForEachDataPoints(*((CollectedConflictTelemetry **)this + 28));
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v12, 1, 0);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
