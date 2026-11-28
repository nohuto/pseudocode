/*
 * XREFs of sub_18051BFB8 @ 0x18051BFB8
 * Callers:
 *     sub_18051BC30 @ 0x18051BC30 (sub_18051BC30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051BFB8(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_18069D9E0;
  *(_QWORD *)(a1 + 24) = off_18069D9C0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18069DAB0;
  *(_QWORD *)(a1 + 16) = &off_18069DA30;
  *(_QWORD *)(a1 + 24) = off_18069DA10;
  return a1;
}
