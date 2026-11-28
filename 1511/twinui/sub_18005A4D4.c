/*
 * XREFs of sub_18005A4D4 @ 0x18005A4D4
 * Callers:
 *     sub_180059A44 @ 0x180059A44 (sub_180059A44.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A4D4(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_180612018;
  *(_QWORD *)(a1 + 8) = off_180611FF8;
  *(_QWORD *)(a1 + 16) = off_180611FD8;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180611F80;
  *(_QWORD *)(a1 + 8) = off_180611F60;
  *(_QWORD *)(a1 + 16) = off_180611F40;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
