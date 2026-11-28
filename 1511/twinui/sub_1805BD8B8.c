/*
 * XREFs of sub_1805BD8B8 @ 0x1805BD8B8
 * Callers:
 *     sub_1805BF6E0 @ 0x1805BF6E0 (sub_1805BF6E0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180337104 @ 0x180337104 (sub_180337104.c)
 *     sub_1805C11C4 @ 0x1805C11C4 (sub_1805C11C4.c)
 */

void __fastcall sub_1805BD8B8(_QWORD *a1, __int64 a2)
{
  unsigned __int64 i; // rbx
  _QWORD *v5; // r14
  int v6; // eax
  _DWORD *v7; // rcx
  _DWORD v8[4]; // [rsp+20h] [rbp-38h] BYREF

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v5 = *(_QWORD **)(*a1 + 8 * i);
    sub_1805C11C4(*(_QWORD *)a2, v8, v5);
    v6 = sub_180337104(v8, *(_DWORD **)(a2 + 8));
    v7 = *(_DWORD **)(a2 + 16);
    if ( v6 < *v7 )
    {
      *v7 = v6;
      ***(_QWORD ***)(a2 + 24) = *v5;
      **(_DWORD **)(a2 + 32) = 0;
    }
  }
}
