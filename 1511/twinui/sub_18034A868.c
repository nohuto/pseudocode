/*
 * XREFs of sub_18034A868 @ 0x18034A868
 * Callers:
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D55F0 @ 0x1802D55F0 (sub_1802D55F0.c)
 *     sub_1802D5660 @ 0x1802D5660 (sub_1802D5660.c)
 *     sub_180349F98 @ 0x180349F98 (sub_180349F98.c)
 *     sub_18034A0A8 @ 0x18034A0A8 (sub_18034A0A8.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 *     sub_18034B894 @ 0x18034B894 (sub_18034B894.c)
 *     sub_18053CE38 @ 0x18053CE38 (sub_18053CE38.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 */

__int64 __fastcall sub_18034A868(_DWORD *a1, unsigned int a2)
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
  v5 = 8LL * v4;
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
      memcpy(v6, v9, 8LL * (*a1 & 0xFFFFFFF));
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
