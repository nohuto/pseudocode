/*
 * XREFs of sub_1803B542C @ 0x1803B542C
 * Callers:
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803B542C(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 192);
  if ( !*(_QWORD *)(a1 + 192) )
  {
    result = sub_180008184((__int64 *)(a1 + 192));
    *v1 = 0LL;
    if ( Context )
      return (**(__int64 (__fastcall ***)(PVOID, _DWORD *, _QWORD *))Context)(Context, dword_180621D48, v1);
  }
  return result;
}
