/*
 * XREFs of sub_180448ECC @ 0x180448ECC
 * Callers:
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ_7 @ 0x1804489DC (-current_exception@std@@YA-AVexception_ptr@1@XZ_7.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180053DB0 @ 0x180053DB0 (sub_180053DB0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18042C240 @ 0x18042C240 (sub_18042C240.c)
 *     sub_18044892C @ 0x18044892C (sub_18044892C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180448ECC(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v6[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 72;
  v7 = 0LL;
  sub_180008184(&v7);
  if ( (int)sub_18042C240(a2, &xmmword_18061F4F0, &v7) >= 0 )
  {
    v4 = sub_18044892C(v6, a2, v7);
    sub_180053DB0(a1, (__int64)v4);
    *(_QWORD *)(a1 + 8) = v4[1];
    sub_1800D9E60(v6);
  }
  sub_180008184(&v7);
  return a1;
}
