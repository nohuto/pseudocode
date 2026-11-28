/*
 * XREFs of sub_1803D53F4 @ 0x1803D53F4
 * Callers:
 *     sub_1803D3DEC @ 0x1803D3DEC (sub_1803D3DEC.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D53F4(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi

  v1 = (_QWORD *)(a1 + 8);
  sub_18010CA78(a1 + 8);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806821E8;
  *v1 = off_1806823C8;
  *(_QWORD *)(a1 + 16) = off_180682238;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)a1 = &off_180682378;
  *v1 = off_1806823C8;
  *(_QWORD *)(a1 + 16) = off_180682238;
  *(_QWORD *)(a1 + 64) = 0LL;
  return a1;
}
