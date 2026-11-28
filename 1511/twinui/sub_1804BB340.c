/*
 * XREFs of sub_1804BB340 @ 0x1804BB340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BBECC @ 0x1804BBECC (sub_1804BBECC.c)
 */

__int64 __fastcall sub_1804BB340(__int64 a1)
{
  __int64 result; // rax

  result = sub_1804BBECC(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( (int)result < 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 296LL))(*(_QWORD *)(a1 + 32));
  return result;
}
