/*
 * XREFs of _lambda_4d8ab3f2bd41858984a33a7a5b729ec8_::operator() @ 0x18006F404
 * Callers:
 *     WriteStateAtomValue @ 0x18006F370 (WriteStateAtomValue.c)
 * Callees:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180039398 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18003971C (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_4d8ab3f2bd41858984a33a7a5b729ec8_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v8 = -2147024890;
    v10 = 1739LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v8);
    return v8;
  }
  v5 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v5 - 1) > 0x25 )
  {
    v8 = -2147024809;
    v10 = 1740LL;
    goto LABEL_11;
  }
  if ( !**(_QWORD **)(a1 + 16) )
  {
    v8 = -2147024809;
    v10 = 1741LL;
    goto LABEL_11;
  }
  v6 = SettingsTypeSystem::ValidateType(v5, **(_DWORD **)(a1 + 24), a3, a4, v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6CF,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v8 = StateAtom::WriteSetting(
         **(_QWORD **)a1,
         **(const unsigned __int16 ***)(a1 + 32),
         **(_DWORD **)(a1 + 8),
         **(_DWORD **)(a1 + 24),
         **(void ***)(a1 + 16));
  result = 2147942561LL;
  if ( v8 != -2147024735 )
  {
    if ( (v8 & 0x80000000) == 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6D5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v8);
    return v8;
  }
  return result;
}
