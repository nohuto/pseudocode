/*
 * XREFs of sub_180035448 @ 0x180035448
 * Callers:
 *     sub_180035530 @ 0x180035530 (sub_180035530.c)
 *     sub_1803F5A90 @ 0x1803F5A90 (sub_1803F5A90.c)
 *     sub_1803F5AF0 @ 0x1803F5AF0 (sub_1803F5AF0.c)
 *     sub_1803F5B30 @ 0x1803F5B30 (sub_1803F5B30.c)
 * Callees:
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     sub_1800FDB40 @ 0x1800FDB40 (sub_1800FDB40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180035448(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rdi

  result = sub_1800354D4(*a1);
  if ( (_DWORD)result != *((_DWORD *)a1 + 2) )
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 648LL))(*a1, (unsigned int)result);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( v4 == sub_1800FDB40 )
      return sub_1800FDB40(v3);
    else
      return v4(v3);
  }
  return result;
}
