/*
 * XREFs of sub_1803DBCB8 @ 0x1803DBCB8
 * Callers:
 *     sub_1803D7520 @ 0x1803D7520 (sub_1803D7520.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803D304C @ 0x1803D304C (sub_1803D304C.c)
 *     sub_1803D5E9C @ 0x1803D5E9C (sub_1803D5E9C.c)
 */

__int64 __fastcall sub_1803DBCB8(__int64 a1, int a2, __int64 *a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // r15
  _QWORD *i; // rbx
  bool v8; // bp
  _QWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v11; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD **)(a1 + 272);
  v5 = a2;
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    sub_1803D304C(v10, i + 2);
    v8 = *(_QWORD *)(v10[1] + 40LL) == v5;
    if ( v11 )
      sub_18011F294(v11);
    if ( v8 )
      break;
  }
  if ( i == *(_QWORD **)(a1 + 272) )
  {
    sub_1800E45D0(
      (int)retaddr,
      1305,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
  else
  {
    sub_1803D5E9C(a3, i + 3);
    return 0LL;
  }
}
