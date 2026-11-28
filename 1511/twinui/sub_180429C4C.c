/*
 * XREFs of sub_180429C4C @ 0x180429C4C
 * Callers:
 *     sub_180429508 @ 0x180429508 (sub_180429508.c)
 *     sub_1804295C0 @ 0x1804295C0 (sub_1804295C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180429C4C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18068A928;
  *(_QWORD *)(a1 + 8) = off_18068A870;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18068AAC0;
  *(_QWORD *)(a1 + 8) = off_18068AA30;
  *(_QWORD *)(a1 + 24) = off_18068AA50;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
