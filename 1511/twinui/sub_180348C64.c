/*
 * XREFs of sub_180348C64 @ 0x180348C64
 * Callers:
 *     sub_1803489F4 @ 0x1803489F4 (sub_1803489F4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180342B94 @ 0x180342B94 (sub_180342B94.c)
 *     sub_18034A154 @ 0x18034A154 (sub_18034A154.c)
 */

__int64 __fastcall sub_180348C64(__int64 ***a1, __int64 a2)
{
  __int64 **v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v7[14]; // [rsp+28h] [rbp-50h] BYREF

  v2 = *a1;
  v7[0] = 0;
  v3 = **v2;
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v6 = v4;
  if ( (int)sub_180342B94(v3 + 72, (__int64)&v6, (__int64)v7) >= 0 && !v7[0] )
  {
    v6 = v4;
    sub_18034A154(v3 + 72, &v6);
  }
  return 1LL;
}
