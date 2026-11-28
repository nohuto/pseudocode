/*
 * XREFs of sub_180429CDC @ 0x180429CDC
 * Callers:
 *     sub_180429688 @ 0x180429688 (sub_180429688.c)
 *     sub_180429734 @ 0x180429734 (sub_180429734.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180429CDC(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18068A890;
  *(_QWORD *)(a1 + 8) = off_18068A798;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18068A970;
  *(_QWORD *)(a1 + 8) = off_18068A998;
  *(_QWORD *)(a1 + 24) = off_18068A8B8;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
