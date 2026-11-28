/*
 * XREFs of AcquireStateLock @ 0x180003600
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800036C0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(StateLock *a1, unsigned int a2, unsigned int a3)
{
  int v3; // eax
  int v4; // ebx
  DWORD v6; // ecx
  unsigned int v7; // r8d
  int v8; // [rsp+20h] [rbp-8h]
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v8);
LABEL_12:
    Logging::LogApiSetError(L"AcquireStateLock", v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x381,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x381, v7, (const char *)0x8007054FLL, v9);
      __debugbreak();
    }
    v6 = (unsigned __int16)v4;
    goto LABEL_8;
  }
  v3 = StateLock::Acquire(a1, a2, a3);
  v4 = v3;
  if ( v3 != -2147024894 )
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x377,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v3,
        v8);
    else
      v4 = 0;
    if ( v4 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v4 != -2147024894 )
      goto LABEL_12;
  }
  v6 = 2;
LABEL_8:
  SetLastError_0(v6);
  return 0LL;
}
