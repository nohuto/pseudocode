/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5effcbc13d9a664edfd7a89b9ae3b7be_@@@details@wil@@QEAA@XZ @ 0x18041A250
 * Callers:
 *     _TouchKeyboardExperienceManager::_OnViewCreated_::_1_::dtor$2 @ 0x18041BC2C (_TouchKeyboardExperienceManager--_OnViewCreated_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_5effcbc13d9a664edfd7a89b9ae3b7be_>::~ScopeExitFn<_lambda_5effcbc13d9a664edfd7a89b9ae3b7be_>(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 120LL))(**(_QWORD **)a1, 0LL);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3D3,
        (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
