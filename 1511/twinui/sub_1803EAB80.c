/*
 * XREFs of sub_1803EAB80 @ 0x1803EAB80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1803EAB80(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(
                          *(_QWORD *)(a1 + 16),
                          a2,
                          a3,
                          a4);
  return result;
}
