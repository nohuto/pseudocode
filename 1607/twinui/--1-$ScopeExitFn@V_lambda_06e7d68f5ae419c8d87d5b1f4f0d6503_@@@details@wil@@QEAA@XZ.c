/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_@@@details@wil@@QEAA@XZ @ 0x180276570
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8c513f2ebbde152a78c0b1b37a94f21b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180190170 (-Run@-$CTaskWrapper@V_lambda_8c513f2ebbde152a78c0b1b37a94f21b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_>::~ScopeExitFn<_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_>(
        __int64 a1)
{
  struct IUnknown *v1; // rdx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(struct IUnknown **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = ExperienceManagerUtils::PostToUIThread(0LL, v1, 5LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v2);
  }
}
