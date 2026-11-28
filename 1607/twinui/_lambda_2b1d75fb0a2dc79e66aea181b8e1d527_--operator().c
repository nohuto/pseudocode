/*
 * XREFs of _lambda_2b1d75fb0a2dc79e66aea181b8e1d527_::operator() @ 0x180186EF4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180186E80 (-Run@-$CTaskWrapper@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?UpdateSizeConstraints@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BB5B0 (-UpdateSizeConstraints@CFrameApplicationPresentation@@UEAAJXZ.c)
 *     ?SetMinimumSize@CApplicationFrameWrapper@@UEAAJPEBUtagSIZE@@@Z @ 0x1800BDD40 (-SetMinimumSize@CApplicationFrameWrapper@@UEAAJPEBUtagSIZE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_2b1d75fb0a2dc79e66aea181b8e1d527_::operator()(CFrameApplicationPresentation **a1)
{
  CFrameApplicationPresentation *v1; // rax
  CApplicationFrameWrapper *v3; // rcx
  const struct tagSIZE *v4; // rdx
  __int64 (__fastcall *v5)(CApplicationFrameWrapper *, const struct tagSIZE *); // rax
  int v6; // eax
  void (*v7)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v3 = (CApplicationFrameWrapper *)*((_QWORD *)*a1 + 9);
  v4 = (const struct tagSIZE *)((char *)v1 + 104);
  v5 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, const struct tagSIZE *))(*(_QWORD *)v3 + 80LL);
  if ( v5 == CApplicationFrameWrapper::SetMinimumSize )
    v6 = CApplicationFrameWrapper::SetMinimumSize(v3, v4);
  else
    v6 = v5(v3, v4);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x33E,
      (__int64)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)(unsigned int)v6);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v7 = *(void (**)(void))(*(_QWORD *)*a1 + 168LL);
  if ( (char *)v7 == (char *)CFrameApplicationPresentation::UpdateSizeConstraints )
    CFrameApplicationPresentation::UpdateSizeConstraints(*a1);
  else
    v7();
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
}
