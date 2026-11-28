/*
 * XREFs of sub_1803F4D64 @ 0x1803F4D64
 * Callers:
 *     sub_1803F3808 @ 0x1803F3808 (sub_1803F3808.c)
 *     sub_1803F3DE0 @ 0x1803F3DE0 (sub_1803F3DE0.c)
 *     sub_1803F4120 @ 0x1803F4120 (sub_1803F4120.c)
 *     sub_1803F42E0 @ 0x1803F42E0 (sub_1803F42E0.c)
 *     sub_1803F457C @ 0x1803F457C (sub_1803F457C.c)
 *     sub_1803F4928 @ 0x1803F4928 (sub_1803F4928.c)
 *     sub_1803F5120 @ 0x1803F5120 (sub_1803F5120.c)
 *     sub_1803F5160 @ 0x1803F5160 (sub_1803F5160.c)
 *     sub_1803F51D0 @ 0x1803F51D0 (sub_1803F51D0.c)
 *     sub_1803F5340 @ 0x1803F5340 (sub_1803F5340.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F4788 @ 0x1803F4788 (sub_1803F4788.c)
 *     sub_1803F4840 @ 0x1803F4840 (sub_1803F4840.c)
 */

_UNKNOWN **__fastcall sub_1803F4D64(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 *v2; // r14
  __int64 v4; // rsi
  float *v5; // rdi
  float *v6; // rbx
  float v7; // [rsp+20h] [rbp-28h] BYREF
  float v8[7]; // [rsp+2Ch] [rbp-1Ch] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *(__int64 **)(a1 + 872);
  if ( v2 )
  {
    v4 = *v2;
    v5 = sub_1803F4840(a1, &v7);
    v6 = sub_1803F4788(a1, v8);
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64 *, float *, float *))(v4 + 208))(v2, v6, v5);
    if ( (int)result < 0 )
      return (_UNKNOWN **)sub_180145174(
                            (int)retaddr,
                            403,
                            (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
                            (int)result);
  }
  return result;
}
