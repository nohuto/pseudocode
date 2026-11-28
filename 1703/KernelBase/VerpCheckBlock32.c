/*
 * XREFs of VerpCheckBlock32 @ 0x1800287E0
 * Callers:
 *     VerpQueryValue @ 0x18002847C (VerpQueryValue.c)
 * Callees:
 *     <none>
 */

char *__fastcall VerpCheckBlock32(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v4; // r11d
  int v5; // eax
  unsigned __int64 v6; // rdx
  _WORD *v7; // rcx
  unsigned __int64 v8; // r8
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
  v6 = (unsigned __int64)(int)(v4 - 6) >> 1;
  v7 = a1 + 3;
  if ( v7 && v6 <= 0x7FFFFFFF )
  {
    v8 = (unsigned __int64)(int)(v4 - 6) >> 1;
    if ( v6 )
    {
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    v9 = v8 == 0 ? 0x80070057 : 0;
    v5 = v8 ? v6 - v8 : 0;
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
