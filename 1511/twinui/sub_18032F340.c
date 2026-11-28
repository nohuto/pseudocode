/*
 * XREFs of sub_18032F340 @ 0x18032F340
 * Callers:
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18032F340(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 368);
  result = 2147943568LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v3 + 192) + 40LL))(v3 + 192, a2, a3);
  return result;
}
