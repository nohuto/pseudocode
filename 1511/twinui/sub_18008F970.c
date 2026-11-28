/*
 * XREFs of sub_18008F970 @ 0x18008F970
 * Callers:
 *     sub_18006A6C0 @ 0x18006A6C0 (sub_18006A6C0.c)
 * Callees:
 *     sub_18006A6C0 @ 0x18006A6C0 (sub_18006A6C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18008F970(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v3; // r9
  __int64 v5; // rbx
  char (__fastcall *v6)(__int64, unsigned int, unsigned int); // rsi

  v3 = 0;
  if ( a2 == 9 || a2 - 37 <= 3 )
    return 1;
  v5 = *(_QWORD *)(a1 + 160);
  if ( v5 )
  {
    v6 = *(char (__fastcall **)(__int64, unsigned int, unsigned int))(*(_QWORD *)v5 + 248LL);
    if ( v6 == sub_18006A6C0 )
      return sub_18006A6C0(*(_QWORD *)(a1 + 160), a2, a3);
    else
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v6)(*(_QWORD *)(a1 + 160), a2, a3, 0LL);
  }
  return v3;
}
