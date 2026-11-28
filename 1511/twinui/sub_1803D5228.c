/*
 * XREFs of sub_1803D5228 @ 0x1803D5228
 * Callers:
 *     sub_1803D3CF0 @ 0x1803D3CF0 (sub_1803D3CF0.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D5228(__int64 a1, int a2)
{
  _QWORD *v2; // rsi
  __int64 v5; // r14
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  sub_18010CA78(a1 + 8);
  v5 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806822C8;
  *v2 = off_180682438;
  *(_QWORD *)(a1 + 16) = off_180682280;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = &off_1806823F8;
  *v2 = off_180682438;
  *(_QWORD *)(a1 + 16) = off_180682280;
  result = a1;
  *(_DWORD *)(a1 + 56) = a2;
  return result;
}
