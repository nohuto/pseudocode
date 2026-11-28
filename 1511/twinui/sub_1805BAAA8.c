/*
 * XREFs of sub_1805BAAA8 @ 0x1805BAAA8
 * Callers:
 *     sub_1805B31C0 @ 0x1805B31C0 (sub_1805B31C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 */

_DWORD *__fastcall sub_1805BAAA8(__int64 *a1)
{
  _DWORD *result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  result = (_DWORD *)a1[4];
  if ( result )
  {
    if ( *result )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)*a1 + 64LL))(*a1, 1LL, 4LL, &v3);
      sub_1802F02D0(a1 + 4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1[1] + 264LL))(a1[1]);
      return (_DWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*a1 + 72LL))(*a1, &v3);
    }
  }
  return result;
}
