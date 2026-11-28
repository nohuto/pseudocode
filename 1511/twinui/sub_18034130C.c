/*
 * XREFs of sub_18034130C @ 0x18034130C
 * Callers:
 *     sub_18022483C @ 0x18022483C (sub_18022483C.c)
 *     sub_1802B4A0C @ 0x1802B4A0C (sub_1802B4A0C.c)
 *     sub_1802F5728 @ 0x1802F5728 (sub_1802F5728.c)
 *     sub_180315B00 @ 0x180315B00 (sub_180315B00.c)
 *     sub_18033C668 @ 0x18033C668 (sub_18033C668.c)
 *     sub_18034AC10 @ 0x18034AC10 (sub_18034AC10.c)
 *     sub_18034ADDC @ 0x18034ADDC (sub_18034ADDC.c)
 *     sub_18034D1F8 @ 0x18034D1F8 (sub_18034D1F8.c)
 *     sub_1805AFBBC @ 0x1805AFBBC (sub_1805AFBBC.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_18034130C(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r12
  __int64 i; // rdi
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x18uLL) )
  {
    v4 = sub_18011FB90(a1, 64, 24LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 24 * i) == 1 )
        {
          v8 = sub_180341664(v5, a2, v7 + 8 + 24 * i);
          *(_OWORD *)v8 = *(_OWORD *)(v7 + 24 * i);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(v7 + 24 * i + 16);
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
