/*
 * XREFs of sub_1803F5E38 @ 0x1803F5E38
 * Callers:
 *     sub_180030E54 @ 0x180030E54 (sub_180030E54.c)
 * Callees:
 *     sub_180044184 @ 0x180044184 (sub_180044184.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1803F5E38(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // r15
  unsigned int i; // esi
  __int64 v7; // rdi
  _OWORD *v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x20uLL) )
  {
    v4 = sub_18011FB90(a1, 64, 32LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = *(_QWORD *)(a1 + 16) + 32LL * i;
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = (_OWORD *)sub_180044184(v5, a2, (_QWORD *)(v7 + 8));
          *v8 = *(_OWORD *)v7;
          v8[1] = *(_OWORD *)(v7 + 16);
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
