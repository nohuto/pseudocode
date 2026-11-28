/*
 * XREFs of _lambda_c4c4bc42f444f0b716aefaec68aa9749_::operator() @ 0x1800CC1B0
 * Callers:
 *     GetStateSettingsFolder @ 0x1800CC750 (GetStateSettingsFolder.c)
 * Callees:
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18000452C (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_c4c4bc42f444f0b716aefaec68aa9749_::operator()(__int64 a1)
{
  unsigned int StateSettingsFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    StateSettingsFolder = -2147024890;
    v2 = 671LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)StateSettingsFolder);
    return StateSettingsFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    StateSettingsFolder = -2147024809;
    v2 = 672LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    StateSettingsFolder = -2147024809;
    v2 = 675LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    StateSettingsFolder = -2147024809;
    v2 = 678LL;
    goto LABEL_3;
  }
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( StateSettingsFolder != -2147024774 )
  {
    if ( (StateSettingsFolder & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2AC,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)StateSettingsFolder);
      return StateSettingsFolder;
    }
    return 0LL;
  }
  return result;
}
