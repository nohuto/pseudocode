/*
 * XREFs of sub_180329FD4 @ 0x180329FD4
 * Callers:
 *     sub_18032957C @ 0x18032957C (sub_18032957C.c)
 *     sub_180329604 @ 0x180329604 (sub_180329604.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 */

__int64 __fastcall sub_180329FD4(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ebp
  unsigned __int64 v5; // rax
  void *v6; // rax
  const void *v7; // r14
  const void **v8; // rsi
  const void *v9; // rdx

  v2 = 0;
  v4 = 0;
  if ( a2 )
    v4 = a2;
  v5 = 4LL * v4;
  if ( v5 <= 0xFFFFFFFF )
  {
    v6 = sub_18015A158((unsigned int)v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = (const void **)(a1 + 2);
      if ( (*a1 & 0x10000000) != 0 )
        v9 = *v8;
      else
        v9 = a1 + 2;
      memcpy(v6, v9, 4LL * (*a1 & 0xFFFFFFF));
      *a1 |= 0x10000000u;
      *v8 = v7;
      a1[4] = v4;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v2;
}
