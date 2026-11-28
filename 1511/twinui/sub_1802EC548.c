/*
 * XREFs of sub_1802EC548 @ 0x1802EC548
 * Callers:
 *     sub_1802EB6A4 @ 0x1802EB6A4 (sub_1802EB6A4.c)
 *     sub_1802F107C @ 0x1802F107C (sub_1802F107C.c)
 *     sub_1805AFA50 @ 0x1805AFA50 (sub_1805AFA50.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 */

__int64 __fastcall sub_1802EC548(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r12
  __int64 i; // rdi
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0xCuLL) )
  {
    v4 = sub_18011FB90(a1, 64, 12LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 12 * i) == 1 )
        {
          v8 = sub_18034C798(v5, a2, v7 + 4 + 12 * i);
          *(_QWORD *)v8 = *(_QWORD *)(v7 + 12 * i);
          *(_DWORD *)(v8 + 8) = *(_DWORD *)(v7 + 12 * i + 8);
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
