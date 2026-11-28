/*
 * XREFs of sub_18004F090 @ 0x18004F090
 * Callers:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_18004F130 @ 0x18004F130 (sub_18004F130.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18004F090(_QWORD *a1, char a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  void (__fastcall *v6)(__int64, __int64); // rbp

  v2 = a1[3];
  v3 = a1[2];
  *a1 = off_18060DE18;
  v6 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL);
  if ( (char *)v6 == (char *)sub_18004F130 )
    sub_18004F130(v2, v3);
  else
    v6(v2, v3);
  sub_180044BA0(a1 + 3);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
