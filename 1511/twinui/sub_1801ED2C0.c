/*
 * XREFs of sub_1801ED2C0 @ 0x1801ED2C0
 * Callers:
 *     sub_18015B110 @ 0x18015B110 (sub_18015B110.c)
 *     sub_18015B120 @ 0x18015B120 (sub_18015B120.c)
 *     sub_18015B130 @ 0x18015B130 (sub_18015B130.c)
 *     sub_18015B140 @ 0x18015B140 (sub_18015B140.c)
 *     sub_18015B150 @ 0x18015B150 (sub_18015B150.c)
 *     sub_18015B160 @ 0x18015B160 (sub_18015B160.c)
 *     sub_18015B170 @ 0x18015B170 (sub_18015B170.c)
 *     sub_18015B180 @ 0x18015B180 (sub_18015B180.c)
 *     sub_18015B190 @ 0x18015B190 (sub_18015B190.c)
 *     sub_18015B1A0 @ 0x18015B1A0 (sub_18015B1A0.c)
 *     sub_18015B1B0 @ 0x18015B1B0 (sub_18015B1B0.c)
 *     sub_18015B1C0 @ 0x18015B1C0 (sub_18015B1C0.c)
 *     sub_18015B1D0 @ 0x18015B1D0 (sub_18015B1D0.c)
 *     sub_1801ED360 @ 0x1801ED360 (sub_1801ED360.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801ED2C0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 224);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 224), v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 64) + 72LL))(a1 + 64, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
