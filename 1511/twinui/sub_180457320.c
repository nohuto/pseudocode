/*
 * XREFs of sub_180457320 @ 0x180457320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180457320(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rsi
  __int64 result; // rax

  v2 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 16);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (**v2)(v2, a2);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
