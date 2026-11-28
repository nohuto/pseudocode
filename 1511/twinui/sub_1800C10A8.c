/*
 * XREFs of sub_1800C10A8 @ 0x1800C10A8
 * Callers:
 *     sub_18012EE10 @ 0x18012EE10 (sub_18012EE10.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C10A8(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_1800968B0((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806132E0;
  *(_QWORD *)(a1 + 24) = off_180613288;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180605340;
  *(_QWORD *)(a1 + 24) = off_180605008;
  result = a1;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
