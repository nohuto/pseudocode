/*
 * XREFs of VerpCheckBlock16 @ 0x18009B42C
 * Callers:
 *     VerpQueryValue16 @ 0x18009B4A8 (VerpQueryValue16.c)
 * Callees:
 *     StringCchLengthA @ 0x18009B3C8 (StringCchLengthA.c)
 */

const char *__fastcall VerpCheckBlock16(const char *a1, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // r11d
  unsigned int v6; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 < 6 )
    return 0LL;
  if ( *(_WORD *)a1 < 6u )
    return 0LL;
  v4 = *(unsigned __int16 *)a1;
  if ( v4 > a2 )
    return 0LL;
  if ( StringCchLengthA(a1 + 4, (int)(v4 - 4), &pcchLength) < 0 )
    return 0LL;
  v6 = *((unsigned __int16 *)a1 + 1) + ((pcchLength + 8) & 0xFFFFFFFC);
  if ( v6 > v4 )
    return 0LL;
  if ( ((v6 + 3) & 0xFFFFFFFC) < v5 )
    v5 = (v6 + 3) & 0xFFFFFFFC;
  return &a1[v5];
}
