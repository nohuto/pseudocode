/*
 * XREFs of sub_1803EF3F0 @ 0x1803EF3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800811A8 @ 0x1800811A8 (sub_1800811A8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0774 @ 0x1801E0774 (sub_1801E0774.c)
 */

_QWORD *__fastcall sub_1803EF3F0(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1801E0774(*(_QWORD *)(a1 + 16), &v3);
  v2 = v3;
  if ( v3 )
  {
    sub_1800811A8(v3);
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
