/*
 * XREFs of sub_180006ED0 @ 0x180006ED0
 * Callers:
 *     sub_180006DB0 @ 0x180006DB0 (sub_180006DB0.c)
 * Callees:
 *     sub_180007010 @ 0x180007010 (sub_180007010.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_180006ED0(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rdi
  unsigned int v4; // r14d
  void (__fastcall *v5)(_QWORD, _QWORD); // rbp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 24);
    v5 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 80LL);
    if ( (char *)v5 == (char *)sub_180007010 )
      sub_180007010(*(_QWORD *)(a1 + 32), v4);
    else
      v5(*(_QWORD *)(a1 + 32), v4);
    result = (_UNKNOWN **)sub_1800CA7D0(a1 + 32);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
