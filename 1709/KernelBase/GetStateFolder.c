/*
 * XREFs of GetStateFolder @ 0x18004FD80
 * Callers:
 *     _lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator() @ 0x1800CDA38 (_lambda_005b23434ecc78b7a1babe0b05a4cb8f_--operator().c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180050B34 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateFolder(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int StateFolder; // eax
  int v6; // ebx
  DWORD v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 253LL;
    goto LABEL_20;
  }
  if ( (unsigned int)(a2 - 1) > 3 )
  {
    v6 = -2147024809;
    v9 = 254LL;
    goto LABEL_20;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v9 = 255LL;
    goto LABEL_20;
  }
  if ( *a4 )
  {
    if ( !a3 )
    {
      v6 = -2147024809;
      v9 = 258LL;
      goto LABEL_20;
    }
    goto LABEL_6;
  }
  if ( a3 )
  {
LABEL_6:
    if ( *a4 )
      goto LABEL_7;
    v6 = -2147024809;
    v9 = 261LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    goto LABEL_26;
  }
LABEL_7:
  StateFolder = StateSpace::GetStateFolder();
  v6 = StateFolder;
  if ( StateFolder == -2147024774 )
  {
    v6 = -2147024774;
  }
  else
  {
    if ( StateFolder < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x10B,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateFolder,
        v11);
    else
      v6 = 0;
    if ( v6 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v6 != -2147024774 )
      goto LABEL_26;
  }
  if ( a3 )
  {
LABEL_26:
    Logging::LogApiSetError(L"GetStateFolder", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x114,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x114, v10, (const char *)0x8007054FLL, v12);
      __debugbreak();
    }
    v8 = (unsigned __int16)v6;
    goto LABEL_17;
  }
  v8 = 122;
LABEL_17:
  SetLastError_0(v8);
  return 0LL;
}
