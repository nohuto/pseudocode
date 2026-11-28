/*
 * XREFs of sub_1804350A0 @ 0x1804350A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18042D4CC @ 0x18042D4CC (sub_18042D4CC.c)
 *     sub_18042D7E4 @ 0x18042D7E4 (sub_18042D7E4.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ_0 @ 0x18042DB1C (-current_exception@std@@YA-AVexception_ptr@1@XZ_0.c)
 *     sub_180431CA8 @ 0x180431CA8 (sub_180431CA8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804350A0(int a1, __int64 a2)
{
  int v2; // ebx
  __int64 *v3; // rax
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  _BYTE *v8; // [rsp+60h] [rbp+18h]

  v7 = a2;
  sub_180431CA8(a1 + 88, a2);
  v6 = 0LL;
  sub_180008184(&v6);
  v2 = sub_18042D4CC(&v6, &v7);
  if ( v2 >= 0 )
  {
    v8 = v5;
    v3 = (__int64 *)std::current_exception((__int64)v5);
    v2 = sub_18042D7E4(v3, v6);
  }
  sub_180008184(&v6);
  return (unsigned int)v2;
}
