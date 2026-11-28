/*
 * XREFs of _lambda_a835be4b08b08504541b2fc614f9a000_::operator() @ 0x1802AB9EC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a835be4b08b08504541b2fc614f9a000_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802ABAF0 (-Run@-$CTaskWrapper@V_lambda_a835be4b08b08504541b2fc614f9a000_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_a835be4b08b08504541b2fc614f9a000_::operator()(__int64 a1)
{
  bool v2; // bl
  int v3; // eax
  RTL_SRWLOCK *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) = *(_DWORD *)(a1 + 24);
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 72LL) + 160LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
           *(unsigned int *)(a1 + 24));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3CE,
        (__int64)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
        (const char *)(unsigned int)v3);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 8) + 144LL);
  ReleaseSRWLockExclusive(v4);
}
