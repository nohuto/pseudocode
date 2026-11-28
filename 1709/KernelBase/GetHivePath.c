/*
 * XREFs of GetHivePath @ 0x180053F60
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180050D40 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetHivePath(StateSpace *a1, __int64 a2, unsigned __int16 *a3, unsigned int *a4)
{
  int HivePath; // eax
  int v6; // ebx
  DWORD v7; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 749LL;
    goto LABEL_18;
  }
  if ( (unsigned int)(a2 - 1) > 3 )
  {
    v6 = -2147024809;
    v9 = 750LL;
    goto LABEL_18;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v9 = 751LL;
    goto LABEL_18;
  }
  if ( *a4 )
  {
    if ( !a3 )
    {
      v6 = -2147024809;
      v9 = 754LL;
      goto LABEL_18;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_6;
  }
  if ( !*a4 )
  {
    v6 = -2147024809;
    v9 = 757LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_24;
  }
LABEL_6:
  HivePath = StateSpace::GetHivePath(a1, a2, a3, a4);
  v6 = HivePath;
  if ( HivePath == -2147024774 )
  {
LABEL_7:
    if ( !a3 )
    {
      v7 = 122;
LABEL_9:
      SetLastError_0(v7);
      return 0LL;
    }
LABEL_24:
    Logging::LogApiSetError(L"GetHivePath", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x304,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x304, v10, (const char *)0x8007054FLL, v11);
      __debugbreak();
    }
    v7 = (unsigned __int16)v6;
    goto LABEL_9;
  }
  if ( HivePath < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2FB,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)HivePath);
  else
    v6 = 0;
  if ( v6 < 0 )
  {
    if ( v6 != -2147024774 )
      goto LABEL_24;
    goto LABEL_7;
  }
  SetLastError_0(0);
  return 1LL;
}
