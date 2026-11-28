/*
 * XREFs of sub_180466850 @ 0x180466850
 * Callers:
 *     sub_18016B7F0 @ 0x18016B7F0 (sub_18016B7F0.c)
 *     sub_18016B800 @ 0x18016B800 (sub_18016B800.c)
 *     sub_18016B810 @ 0x18016B810 (sub_18016B810.c)
 *     sub_18016B820 @ 0x18016B820 (sub_18016B820.c)
 *     sub_18016B830 @ 0x18016B830 (sub_18016B830.c)
 *     sub_180462990 @ 0x180462990 (sub_180462990.c)
 *     sub_1804641A4 @ 0x1804641A4 (sub_1804641A4.c)
 *     sub_180464478 @ 0x180464478 (sub_180464478.c)
 *     sub_1804668F0 @ 0x1804668F0 (sub_1804668F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180466850(__int64 a1)
{
  __int64 v1; // rdi
  signed __int64 v2; // rax
  unsigned __int32 v3; // esi
  signed __int64 v4; // rtt

  v1 = a1 - 16;
  v2 = *(_QWORD *)(a1 - 16 + 344);
  while ( v2 >= 0 )
  {
    v3 = v2 - 1;
    v4 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 344), v2 - 1, v2);
    if ( v4 == v2 )
      goto LABEL_6;
  }
  v3 = _InterlockedDecrement((volatile signed __int32 *)(2 * v2 + 16));
LABEL_6:
  if ( !v3 )
  {
    if ( a1 != 16 )
      (**(void (__fastcall ***)(__int64, __int64))v1)(a1 - 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v3;
}
