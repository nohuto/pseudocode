/*
 * XREFs of GetSerializedAtomBytes @ 0x1800756A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x180038E10 (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSerializedAtomBytes(_RTL_SRWLOCK *a1, unsigned __int8 *a2, unsigned int *a3)
{
  int SerializedBytes; // eax
  int v5; // ebx
  DWORD v6; // ecx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v8 = 1832LL;
    goto LABEL_17;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v8 = 1833LL;
    goto LABEL_17;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v8 = 1834LL;
      goto LABEL_17;
    }
  }
  else if ( !a2 )
  {
    goto LABEL_5;
  }
  if ( !*a3 )
  {
    v5 = -2147024809;
    v8 = 1835LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_22;
  }
LABEL_5:
  SerializedBytes = StateAtom::GetSerializedBytes(a1, a2, a3);
  v5 = SerializedBytes;
  if ( SerializedBytes == -2147024774 )
  {
LABEL_6:
    if ( !a2 )
    {
      v6 = 122;
LABEL_8:
      SetLastError_0(v6);
      return 0LL;
    }
LABEL_22:
    Logging::LogApiSetError(L"GetSerializedAtomBytes", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x73A,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x73A, v9, (const char *)0x8007054FLL, v10);
      __debugbreak();
    }
    v6 = (unsigned __int16)v5;
    goto LABEL_8;
  }
  if ( SerializedBytes < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x731,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SerializedBytes);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    if ( v5 != -2147024774 )
      goto LABEL_22;
    goto LABEL_6;
  }
  SetLastError_0(0);
  return 1LL;
}
