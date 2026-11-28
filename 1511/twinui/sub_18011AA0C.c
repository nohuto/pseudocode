/*
 * XREFs of sub_18011AA0C @ 0x18011AA0C
 * Callers:
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 * Callees:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18011AA64 @ 0x18011AA64 (sub_18011AA64.c)
 */

_QWORD *__fastcall sub_18011AA0C(_QWORD *a1, __int64 a2, volatile signed __int32 *a3)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rcx
  __int64 (__fastcall *v8[3])(__int64, void (__fastcall ***)(_QWORD, void *, __int64 *)); // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8[0] = sub_18009F960;
  v4 = (__int64 *)sub_18011AA64(&v10, &v9, v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v10;
  *a1 = v5;
  if ( v6 )
  {
    v10 = 0LL;
    sub_18011A550(v6);
  }
  return a1;
}
