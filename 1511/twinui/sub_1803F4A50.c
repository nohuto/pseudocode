/*
 * XREFs of sub_1803F4A50 @ 0x1803F4A50
 * Callers:
 *     sub_1803F3808 @ 0x1803F3808 (sub_1803F3808.c)
 *     sub_1803F3DE0 @ 0x1803F3DE0 (sub_1803F3DE0.c)
 *     sub_1803F3E20 @ 0x1803F3E20 (sub_1803F3E20.c)
 *     sub_1803F4120 @ 0x1803F4120 (sub_1803F4120.c)
 *     sub_1803F457C @ 0x1803F457C (sub_1803F457C.c)
 *     sub_1803F4928 @ 0x1803F4928 (sub_1803F4928.c)
 *     sub_1803F5120 @ 0x1803F5120 (sub_1803F5120.c)
 *     sub_1803F5160 @ 0x1803F5160 (sub_1803F5160.c)
 *     sub_1803F51D0 @ 0x1803F51D0 (sub_1803F51D0.c)
 *     sub_1803F5340 @ 0x1803F5340 (sub_1803F5340.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F4A50(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 888);
  if ( v1 )
  {
    v3 = a1;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v1 + 80LL))(v1, sub_1803F3590, &v3);
  }
  return result;
}
