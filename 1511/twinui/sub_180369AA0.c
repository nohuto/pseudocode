/*
 * XREFs of sub_180369AA0 @ 0x180369AA0
 * Callers:
 *     sub_180375480 @ 0x180375480 (sub_180375480.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_180369AA0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v5; // rdi
  int v6; // edx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  v8 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    v6 = sub_180370058(a1 - 176, a2, &v8);
    if ( v6 >= 0 )
    {
      if ( (*(_BYTE *)(v8 + 4 * v5 + 568) & 2) == 0 )
        v6 = -2147467259;
      if ( v6 >= 0 )
        *a4 = *(_DWORD *)(v8 + 4 * v5 + 600);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
