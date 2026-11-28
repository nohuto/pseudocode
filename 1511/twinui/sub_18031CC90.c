/*
 * XREFs of sub_18031CC90 @ 0x18031CC90
 * Callers:
 *     sub_1803159EC @ 0x1803159EC (sub_1803159EC.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_1803207D0 @ 0x1803207D0 (sub_1803207D0.c)
 */

__int64 __fastcall sub_18031CC90(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // r15
  __int64 i; // rsi
  _OWORD *v7; // rdi
  _OWORD *v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x30uLL) )
  {
    v4 = sub_18011FB90(a1, 64, 48LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 48 * i);
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = (_OWORD *)sub_1803207D0(v5, a2, (char *)v7 + 8);
          *v8 = *v7;
          v8[1] = v7[1];
          v8[2] = v7[2];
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
