/*
 * XREFs of sub_180137F6C @ 0x180137F6C
 * Callers:
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_180110B30 @ 0x180110B30 (sub_180110B30.c)
 * Callees:
 *     sub_180106294 @ 0x180106294 (sub_180106294.c)
 *     sub_180107D90 @ 0x180107D90 (sub_180107D90.c)
 *     sub_180138004 @ 0x180138004 (sub_180138004.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180137F6C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 (*v5)(); // rdi
  int v6; // eax
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (***v9)(); // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v8[0] = 1;
  sub_180106294((__int64 *)&v9);
  v4 = sub_180138004(&v9, v8);
  if ( v4 >= 0 )
  {
    v5 = **v9;
    if ( v5 == sub_180107D90 )
      v6 = sub_180107D90();
    else
      v6 = ((__int64 (__fastcall *)(__int64 (***)(), const IID *, _QWORD *))v5)(v9, &stru_18060B2C8, a3);
    v4 = v6;
  }
  sub_180106294((__int64 *)&v9);
  return (unsigned int)v4;
}
