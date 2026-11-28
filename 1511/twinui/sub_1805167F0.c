/*
 * XREFs of sub_1805167F0 @ 0x1805167F0
 * Callers:
 *     sub_180516750 @ 0x180516750 (sub_180516750.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805167F0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18069D6A8;
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)(a1 + 8) = off_18069D5A0;
  *(_QWORD *)(a1 + 16) = off_18069D550;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_18069D668;
  *(_QWORD *)(a1 + 8) = off_18069D630;
  *(_QWORD *)(a1 + 16) = off_18069D5E0;
  *(_QWORD *)(a1 + 32) = &off_18069D5D8;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 156) = 31LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  VariantInit((VARIANTARG *)(a1 + 48));
  return a1;
}
