/*
 * XREFs of sub_18049E3C0 @ 0x18049E3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049ED9C @ 0x18049ED9C (sub_18049ED9C.c)
 */

__int64 __fastcall sub_18049E3C0(__int64 a1)
{
  __int64 result; // rax

  result = sub_18049ED9C(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48));
  return result;
}
