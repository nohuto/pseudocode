/*
 * XREFs of sub_1805B3300 @ 0x1805B3300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B3300(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 248) = -1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 288LL))(v1);
  if ( *(_BYTE *)(a1 + 608) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64));
  result = 0LL;
  *(_BYTE *)(a1 + 608) = 0;
  return result;
}
