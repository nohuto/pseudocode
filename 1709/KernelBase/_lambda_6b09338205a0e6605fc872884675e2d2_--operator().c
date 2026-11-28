/*
 * XREFs of _lambda_6b09338205a0e6605fc872884675e2d2_::operator() @ 0x1800CBFA4
 * Callers:
 *     GetRoamingLastObservedChangeTime @ 0x1800CC610 (GetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_8c28c103093891e74f4a639796bdc1bb_::operator() @ 0x180087024 (_lambda_8c28c103093891e74f4a639796bdc1bb_--operator().c)
 */

__int64 __fastcall lambda_6b09338205a0e6605fc872884675e2d2_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rax
  int v6; // eax
  _QWORD v7[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v9; // [rsp+50h] [rbp+10h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+20h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1135LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = a1[1];
  if ( !*v5 )
  {
    v2 = -2147024809;
    v3 = 1136LL;
    goto LABEL_3;
  }
  v10 = (_QWORD *)*v5;
  v7[1] = &v9;
  v9 = 0;
  v7[2] = &v10;
  v7[0] = v1;
  v6 = lambda_8c28c103093891e74f4a639796bdc1bb_::operator()((__int64)v7);
  v2 = v6;
  if ( v9 )
  {
    v11 = 0x100000000LL;
    *v10 = 0x100000000LL;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x451,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x472,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  return 0LL;
}
