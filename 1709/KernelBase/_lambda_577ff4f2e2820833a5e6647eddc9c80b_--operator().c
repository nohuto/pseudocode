/*
 * XREFs of _lambda_577ff4f2e2820833a5e6647eddc9c80b_::operator() @ 0x18006C384
 * Callers:
 *     WriteStateContainerValue @ 0x18006C2E0 (WriteStateContainerValue.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18003971C (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18003AF54 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_577ff4f2e2820833a5e6647eddc9c80b_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  unsigned int v12; // [rsp+20h] [rbp-18h]
  size_t v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v9 = -2147024890;
    v11 = 1439LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v9);
    return v9;
  }
  v5 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v5 - 1) > 0x25 )
  {
    v9 = -2147024809;
    v11 = 1440LL;
    goto LABEL_9;
  }
  if ( !**(_QWORD **)(a1 + 16) && (v5 != 13 || **(_DWORD **)(a1 + 24)) )
  {
    v9 = -2147024809;
    v11 = 1441LL;
    goto LABEL_9;
  }
  v6 = SettingsTypeSystem::ValidateType(v5, **(_DWORD **)(a1 + 24), a3, a4, v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(v13) = **(_DWORD **)(a1 + 24);
    v8 = StateContainer::WriteSetting(
           **(_QWORD **)a1,
           **(const unsigned __int16 ***)(a1 + 32),
           **(_DWORD **)(a1 + 8),
           **(const void ***)(a1 + 16),
           v13,
           **(_QWORD ***)(a1 + 40));
    v9 = v8;
    if ( v8 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5A6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x5A3,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
