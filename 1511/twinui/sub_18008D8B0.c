/*
 * XREFs of sub_18008D8B0 @ 0x18008D8B0
 * Callers:
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 * Callees:
 *     sub_180037190 @ 0x180037190 (sub_180037190.c)
 *     sub_18003730C @ 0x18003730C (sub_18003730C.c)
 *     sub_18008CC70 @ 0x18008CC70 (sub_18008CC70.c)
 *     sub_18008E1A0 @ 0x18008E1A0 (sub_18008E1A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__m128 __fastcall sub_18008D8B0(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64); // rbx
  char v3; // al
  __int64 (__fastcall *v4)(); // rsi
  char (__fastcall *v5)(__int64); // rbx
  char v6; // al
  __int64 v8; // rax
  __int128 v9; // xmm6
  __int64 v10; // rbx
  _BYTE v11[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL);
  if ( v2 == sub_18008E1A0 )
    v3 = sub_18008E1A0(a1);
  else
    v3 = v2(a1);
  v4 = sub_18015B610;
  if ( v3 )
    v4 = sub_18015B620;
  v5 = *(char (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL);
  if ( v5 == sub_18008CC70 )
    v6 = sub_18008CC70(a1);
  else
    v6 = v5(a1);
  if ( v6 )
  {
    v8 = sub_18003730C(a1 - 200, (__int64)v11);
    v9 = COERCE_UNSIGNED_INT64((double)((int (__fastcall *)(__int64))v4)(v8));
    v10 = sub_180037190(a1 - 200, (__int64)v12);
    *(double *)&v9 = *(double *)&v9 * 100.0 / (double)((int (__fastcall *)(__int64))v4)(v10);
    return (__m128)v9;
  }
  else
  {
    return (__m128)0x4059000000000000uLL;
  }
}
