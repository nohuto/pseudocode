/*
 * XREFs of VerpCheckBlock32 @ 0x18003651C
 * Callers:
 *     VerpQueryValue @ 0x1800361C8 (VerpQueryValue.c)
 * Callees:
 *     <none>
 */

char *__fastcall VerpCheckBlock32(unsigned __int16 *a1, int a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // ebx
  _WORD *v5; // r10
  int v6; // edx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ecx

  v2 = a2;
  if ( a2 < 8 )
    return 0LL;
  if ( *a1 < 8u )
    return 0LL;
  v4 = *a1;
  if ( v4 > a2 )
    return 0LL;
  v5 = a1 + 3;
  v6 = 0;
  v7 = (unsigned __int64)(int)(v4 - 6) >> 1;
  if ( !v5 )
    goto LABEL_19;
  if ( v7 > 0x7FFFFFFF )
    goto LABEL_19;
  v8 = (unsigned __int64)(int)(v4 - 6) >> 1;
  v9 = 0;
  if ( !v7 )
    goto LABEL_19;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v8;
  }
  while ( v8 );
  if ( v8 )
    v6 = v7 - v8;
  else
LABEL_19:
    v9 = -2147024809;
  v10 = v9 < 0 ? 0 : 2 * v6;
  if ( v9 < 0 )
    return 0LL;
  v11 = a1[1] + ((v10 + 11) & 0xFFFFFFFC);
  if ( v11 > v4 )
    return 0LL;
  if ( ((v11 + 3) & 0xFFFFFFFC) < v2 )
    v2 = (v11 + 3) & 0xFFFFFFFC;
  return (char *)a1 + v2;
}
