/*
 * XREFs of sub_180132B30 @ 0x180132B30
 * Callers:
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_180132B74 @ 0x180132B74 (sub_180132B74.c)
 */

_QWORD *__fastcall sub_180132B30(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)sub_180132B74(&v7, &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    sub_1800CE370(v5);
  }
  return a1;
}
