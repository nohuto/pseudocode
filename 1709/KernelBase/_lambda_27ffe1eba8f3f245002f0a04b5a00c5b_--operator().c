/*
 * XREFs of _lambda_27ffe1eba8f3f245002f0a04b5a00c5b_::operator() @ 0x18003A508
 * Callers:
 *     ReadStateContainerValue @ 0x180039970 (ReadStateContainerValue.c)
 * Callees:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_27ffe1eba8f3f245002f0a04b5a00c5b_::operator()(__int64 a1)
{
  enum tag_STATE_VALUE_TYPE *v1; // r10
  unsigned int *v2; // r8
  unsigned __int8 *v3; // r9
  unsigned int Setting; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    Setting = -2147024890;
    v6 = 1396LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)Setting,
      v7);
    return Setting;
  }
  v1 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v1 )
  {
    Setting = -2147024809;
    v6 = 1397LL;
    goto LABEL_16;
  }
  v2 = **(unsigned int ***)(a1 + 16);
  if ( !v2 )
  {
    Setting = -2147024809;
    v6 = 1398LL;
    goto LABEL_16;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    Setting = -2147024809;
    v6 = 1399LL;
    goto LABEL_16;
  }
  v3 = **(unsigned __int8 ***)(a1 + 24);
  if ( v3 && !*v2 )
  {
    Setting = -2147024809;
    v6 = 1400LL;
    goto LABEL_16;
  }
  Setting = StateContainer::ReadSetting(**(StateContainer ***)a1, **(const unsigned __int16 ***)(a1 + 32), v1, v3, v2);
  result = 2147942522LL;
  if ( Setting == -2147024774 )
    return result;
  if ( (Setting & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x57F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)Setting,
      v8);
    return Setting;
  }
  return 0LL;
}
