/*
 * XREFs of _lambda_7d8a278d59060f49c9001d90806096a2_::operator() @ 0x18003B8AC
 * Callers:
 *     ReadStateAtomValue @ 0x1800398A0 (ReadStateAtomValue.c)
 * Callees:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180039228 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_7d8a278d59060f49c9001d90806096a2_::operator()(__int64 a1)
{
  enum tag_STATE_VALUE_TYPE *v1; // r10
  unsigned int *v2; // r8
  unsigned __int8 *v3; // r9
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v5 = -2147024890;
    v6 = 1683LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v7);
    return v5;
  }
  v1 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v1 )
  {
    v5 = -2147024809;
    v6 = 1684LL;
    goto LABEL_15;
  }
  v2 = **(unsigned int ***)(a1 + 16);
  if ( !v2 )
  {
    v5 = -2147024809;
    v6 = 1685LL;
    goto LABEL_15;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    v5 = -2147024809;
    v6 = 1686LL;
    goto LABEL_15;
  }
  v3 = **(unsigned __int8 ***)(a1 + 24);
  if ( v3 && !*v2 )
  {
    v5 = -2147024809;
    v6 = 1687LL;
    goto LABEL_15;
  }
  result = StateAtom::ReadSettingFromAtom(**(_RTL_SRWLOCK ***)a1, **(const unsigned __int16 ***)(a1 + 32), v1, v3, v2);
  v5 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024894 )
  {
    if ( (int)result >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6A0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)result,
      v8);
    return v5;
  }
  return result;
}
