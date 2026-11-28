/*
 * XREFs of QueryStateAtomValueInfo @ 0x180035BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800395A4 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall QueryStateAtomValueInfo(StateAtom *a1, const unsigned __int16 *a2, enum tag_STATE_VALUE_TYPE *a3)
{
  int SettingInfo; // eax
  int v4; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    v7 = 1806LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
    goto LABEL_8;
  }
  if ( !a3 )
  {
    v4 = -2147024809;
    v7 = 1807LL;
    goto LABEL_12;
  }
  SettingInfo = StateAtom::GetSettingInfo(a1, a2, a3);
  v4 = SettingInfo;
  if ( SettingInfo < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x711,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SettingInfo,
      v8);
  else
    v4 = 0;
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_8:
  Logging::LogApiSetError(L"QueryStateAtomValueInfo", v4);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x719,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v4,
    v8);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x719, v6, (const char *)0x8007054FLL, v9);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v4);
  return 0LL;
}
