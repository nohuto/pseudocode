/*
 * XREFs of sub_1802EFAE0 @ 0x1802EFAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F791C @ 0x1802F791C (sub_1802F791C.c)
 */

__int64 __fastcall sub_1802EFAE0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1802F791C(*(_QWORD *)(a1 + 104));
  if ( *(_BYTE *)(a1 + 226) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 192LL))(*(_QWORD *)(a1 + 80));
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 152LL))(*(_QWORD *)(a1 + 80));
  }
  return result;
}
