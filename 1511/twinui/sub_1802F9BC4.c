/*
 * XREFs of sub_1802F9BC4 @ 0x1802F9BC4
 * Callers:
 *     sub_1802F7CF8 @ 0x1802F7CF8 (sub_1802F7CF8.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_1802F9E2C @ 0x1802F9E2C (sub_1802F9E2C.c)
 */

__int64 __fastcall sub_1802F9BC4(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // r15
  unsigned int i; // esi
  _OWORD *v7; // rdi
  _OWORD *v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x40uLL) )
  {
    v4 = sub_18011FB90(64LL, 64, (unsigned __int64)a2 << 6, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + ((unsigned __int64)i << 6));
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = (_OWORD *)sub_1802F9E2C(v5, a2, (char *)v7 + 4);
          *v8 = *v7;
          v8[1] = v7[1];
          v8[2] = v7[2];
          v8[3] = v7[3];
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
