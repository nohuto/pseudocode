/*
 * XREFs of RegisterStateChangeNotification @ 0x1800033B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9329f4caea6a3148afc7556d4ce2da10_::operator() @ 0x1800033F8 (_lambda_9329f4caea6a3148afc7556d4ce2da10_--operator().c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall RegisterStateChangeNotification(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // r8d
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v8 = a1;
  v6[0] = &v8;
  v6[1] = &v9;
  v2 = lambda_9329f4caea6a3148afc7556d4ce2da10_::operator()(v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    Logging::LogApiSetError(L"RegisterStateChangeNotification", v2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3CF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v6[0]);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x3CF, v5, (const char *)0x8007054FLL, v6[0]);
      __debugbreak();
    }
    SetLastError_0((unsigned __int16)v3);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    return 1LL;
  }
}
