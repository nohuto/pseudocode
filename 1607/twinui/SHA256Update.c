/*
 * XREFs of SHA256Update @ 0x180598B30
 * Callers:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1800264C4 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     SHA256Final @ 0x180597F4C (SHA256Final.c)
 * Callees:
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     SHA256Transform @ 0x180598064 (SHA256Transform.c)
 */

__int64 __fastcall SHA256Update(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 result; // rax
  unsigned int v6; // r14d
  unsigned int v8; // ebp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbp

  v3 = a3;
  v4 = (__int64)a2;
  result = a3 + *(_DWORD *)(a1 + 36);
  v6 = *(_DWORD *)(a1 + 36) & 0x3F;
  *(_DWORD *)(a1 + 36) = result;
  if ( (unsigned int)result < a3 )
    ++*(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v8 = v6 + a3;
    if ( v6 + a3 >= 0x40 )
    {
      memcpy_0((void *)(v6 + a1 + 40), a2, 64 - v6);
      v4 += 64 - v6;
      v3 = v8 - 64;
      result = SHA256Transform((int *)a1, a1 + 40);
      v6 = 0;
    }
  }
  if ( (v4 & 7) != 0 )
  {
    if ( v3 >= 0x40 )
    {
      v9 = (unsigned __int64)v3 >> 6;
      do
      {
        *(_OWORD *)(a1 + 40) = *(_OWORD *)v4;
        *(_OWORD *)(a1 + 56) = *(_OWORD *)(v4 + 16);
        *(_OWORD *)(a1 + 72) = *(_OWORD *)(v4 + 32);
        *(_OWORD *)(a1 + 88) = *(_OWORD *)(v4 + 48);
        result = SHA256Transform((int *)a1, a1 + 40);
        v4 += 64LL;
        v3 -= 64;
        --v9;
      }
      while ( v9 );
    }
  }
  else if ( v3 >= 0x40 )
  {
    v10 = (unsigned __int64)v3 >> 6;
    do
    {
      result = SHA256Transform((int *)a1, v4);
      v4 += 64LL;
      v3 -= 64;
      --v10;
    }
    while ( v10 );
  }
  if ( v3 )
    return (__int64)memcpy_0((void *)(v6 + a1 + 40), (const void *)v4, v3);
  return result;
}
