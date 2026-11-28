/*
 * XREFs of sub_180025330 @ 0x180025330
 * Callers:
 *     sub_1800253D8 @ 0x1800253D8 (sub_1800253D8.c)
 * Callees:
 *     sub_18003BEEC @ 0x18003BEEC (sub_18003BEEC.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_180025330(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // r15
  unsigned int i; // esi
  _OWORD *v7; // rdi
  _OWORD *v9; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x20uLL) )
  {
    v4 = sub_18011FB90(a1, 64LL, 32LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 32LL * i);
        if ( *(_DWORD *)v7 == 1 )
        {
          v9 = (_OWORD *)sub_18003BEEC(v5, a2, (char *)v7 + 4);
          *v9 = *v7;
          v9[1] = v7[1];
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
