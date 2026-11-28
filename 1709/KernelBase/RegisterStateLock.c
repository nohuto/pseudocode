/*
 * XREFs of RegisterStateLock @ 0x1800032D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2385f2b56086908848c66f09483587c5_::operator() @ 0x18000330C (_lambda_2385f2b56086908848c66f09483587c5_--operator().c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall RegisterStateLock(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v4; // r8d
  int v5; // [rsp+20h] [rbp-8h]
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = a1;
  v9 = &v8;
  v1 = lambda_2385f2b56086908848c66f09483587c5_::operator()(&v9);
  v2 = v1;
  if ( v1 < 0 )
  {
    Logging::LogApiSetError(L"RegisterStateLock", v1);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      v5);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x31D, v4, (const char *)0x8007054FLL, v6);
      __debugbreak();
    }
    SetLastError_0((unsigned __int16)v2);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    return 1LL;
  }
}
