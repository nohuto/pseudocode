/*
 * XREFs of sub_1803F8FD0 @ 0x1803F8FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041E18 @ 0x180041E18 (sub_180041E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F8E70 @ 0x1803F8E70 (sub_1803F8E70.c)
 */

_UNKNOWN **__fastcall sub_1803F8FD0(__int64 a1, __int64 a2, unsigned int a3)
{
  _UNKNOWN **result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  int v8; // [rsp+30h] [rbp+8h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( a3 == 13027 && (int)sub_180041E18(a1, a2, (__int64)&v8) >= 0 )
      sub_1803F8E70(&v8);
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 88LL))(
                          *(_QWORD *)(a1 + 16),
                          a2,
                          a3);
  }
  return result;
}
