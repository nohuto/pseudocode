/*
 * XREFs of sub_1804CBC90 @ 0x1804CBC90
 * Callers:
 *     sub_18016D580 @ 0x18016D580 (sub_18016D580.c)
 *     sub_18016D590 @ 0x18016D590 (sub_18016D590.c)
 *     sub_18016D5A0 @ 0x18016D5A0 (sub_18016D5A0.c)
 *     sub_18016D5B0 @ 0x18016D5B0 (sub_18016D5B0.c)
 *     sub_18016DAA0 @ 0x18016DAA0 (sub_18016DAA0.c)
 *     sub_18016DAB0 @ 0x18016DAB0 (sub_18016DAB0.c)
 *     sub_1804CBD20 @ 0x1804CBD20 (sub_1804CBD20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CBC90(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 9);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 9, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
