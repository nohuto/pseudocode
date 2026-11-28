/*
 * XREFs of sub_1803D5E9C @ 0x1803D5E9C
 * Callers:
 *     sub_1803D90E0 @ 0x1803D90E0 (sub_1803D90E0.c)
 *     sub_1803DBC40 @ 0x1803DBC40 (sub_1803DBC40.c)
 *     sub_1803DBCB8 @ 0x1803DBCB8 (sub_1803DBCB8.c)
 *     sub_1803DBD74 @ 0x1803DBD74 (sub_1803DBD74.c)
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 */

__int64 *__fastcall sub_1803D5E9C(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_180234148(v8, a2);
  v4 = v3[1];
  v3[1] = a1[1];
  a1[1] = v4;
  v5 = *v3;
  *v3 = *a1;
  v6 = (volatile signed __int32 *)v8[1];
  *a1 = v5;
  if ( v6 )
    sub_18011F294(v6);
  return a1;
}
