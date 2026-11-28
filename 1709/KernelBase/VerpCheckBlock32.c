/*
 * XREFs of VerpCheckBlock32 @ 0x180035A34
 * Callers:
 *     VerpQueryValue @ 0x1800356E0 (VerpQueryValue.c)
 * Callees:
 *     <none>
 */

char *__fastcall VerpCheckBlock32(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v4; // r11d
  int v5; // eax
  unsigned __int64 v6; // rdx
  _WORD *v7; // rcx
  unsigned __int64 i; // r8
  signed int v9; // ecx
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rax

  if ( (int)a2 < 8 )
    return 0LL;
  if ( *a1 < 8u )
    return 0LL;
  v4 = *a1;
  if ( v4 > a2 )
    return 0LL;
  v5 = 0;
  v6 = ((unsigned __int64)*a1 - 6) >> 1;
  v7 = a1 + 3;
  if ( v7 && v6 <= 0x7FFFFFFF )
  {
    for ( i = v6; i; --i )
    {
      if ( !*v7 )
        break;
      ++v7;
    }
    v9 = i == 0 ? 0x80070057 : 0;
    v5 = i ? v6 - i : 0;
  }
  else
  {
    v9 = -2147024809;
  }
  v10 = v9 < 0 ? 0 : 2 * v5;
  if ( v9 < 0 )
    return 0LL;
  v11 = a1[1] + ((v10 + 11) & 0xFFFFFFFC);
  if ( v11 > v4 )
    return 0LL;
  v12 = (v11 + 3) & 0xFFFFFFFC;
  if ( (unsigned int)v12 >= a2 )
    v12 = a2;
  return (char *)a1 + v12;
}
