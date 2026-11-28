/*
 * XREFs of sub_1803897D0 @ 0x1803897D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803897D0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 192) )
    return (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 192))(
             *(_QWORD *)(a1 + 192),
             dword_180621D28,
             a2);
  return result;
}
