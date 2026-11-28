/*
 * XREFs of _lambda_b1e4315fbb2c8fa30ed56f6a9920c417_::operator() @ 0x180051B84
 * Callers:
 *     CreateStateSubcontainer @ 0x180051B00 (CreateStateSubcontainer.c)
 * Callees:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180051C24 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_b1e4315fbb2c8fa30ed56f6a9920c417_::operator()(__int64 **a1)
{
  __int64 v2; // rcx
  _WORD *v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // edi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = **a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 1251LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v8,
      v10);
    return v8;
  }
  v3 = (_WORD *)*a1[1];
  if ( !v3 )
  {
    v8 = -2147024809;
    v9 = 1252LL;
    goto LABEL_10;
  }
  if ( !*v3 )
  {
    v8 = -2147024735;
    v9 = 1253LL;
    goto LABEL_10;
  }
  v4 = *(unsigned int *)a1[2];
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    v8 = -2147024809;
    v9 = 1254LL;
    goto LABEL_10;
  }
  v12 = 0LL;
  v5 = StateContainer::Create(v2, v3, v4, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4EA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      v10);
    return v6;
  }
  else
  {
    *a1[3] = v12;
    return 0LL;
  }
}
