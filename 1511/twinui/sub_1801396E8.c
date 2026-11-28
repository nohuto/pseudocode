/*
 * XREFs of sub_1801396E8 @ 0x1801396E8
 * Callers:
 *     sub_1801395CC @ 0x1801395CC (sub_1801395CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801396E8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = &off_18060BB20;
  *(_QWORD *)(a1 + 24) = &off_18060BA70;
  *(_QWORD *)a1 = &off_180616320;
  *(_QWORD *)(a1 + 16) = off_1806162B8;
  *(_QWORD *)(a1 + 24) = off_180616298;
  *(_QWORD *)(a1 + 64) = off_180616348;
  *(_DWORD *)(a1 + 76) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
