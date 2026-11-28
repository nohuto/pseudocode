/*
 * XREFs of sub_1802E952C @ 0x1802E952C
 * Callers:
 *     sub_1802ECE50 @ 0x1802ECE50 (sub_1802ECE50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802E952C(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180671508;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180671558;
  result = a1;
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}
