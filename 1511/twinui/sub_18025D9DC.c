/*
 * XREFs of sub_18025D9DC @ 0x18025D9DC
 * Callers:
 *     sub_18025D790 @ 0x18025D790 (sub_18025D790.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025D9DC(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_180664BA0;
  *(_QWORD *)(a1 + 8) = off_180664B68;
  *v1 = off_180664BE0;
  *(_DWORD *)(a1 + 44) = 1;
  *(_DWORD *)(a1 + 64) = 4;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_180664C28;
  *(_QWORD *)(a1 + 8) = off_180664CB0;
  *v1 = off_180664C68;
  return a1;
}
