/*
 * XREFs of sub_1803D4E1C @ 0x1803D4E1C
 * Callers:
 *     sub_1803D3A54 @ 0x1803D3A54 (sub_1803D3A54.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D4E1C(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180681E88;
  *v2 = off_180681FC8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_180681FA0;
  *v2 = off_180681FC8;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
