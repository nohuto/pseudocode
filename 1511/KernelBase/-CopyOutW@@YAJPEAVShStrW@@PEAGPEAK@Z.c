/*
 * XREFs of ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180027380
 * Callers:
 *     UrlApplySchemeW @ 0x1800051A0 (UrlApplySchemeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180023640 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     PathCreateFromUrlW @ 0x1800270C0 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x180027420 (UrlUnescapeW.c)
 *     UrlGetPartW @ 0x180027A20 (UrlGetPartW.c)
 *     UrlCreateFromPathW @ 0x180028CF0 (UrlCreateFromPathW.c)
 *     UrlEscapeW @ 0x1800605E0 (UrlEscapeW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOutW(struct ShStrW *a1, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v3; // r9
  unsigned int v4; // r11d
  __int64 v5; // r10
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 v11; // ax
  int v12; // eax
  unsigned int v13; // ecx
  __int64 result; // rax

  v3 = *((_QWORD *)a1 + 17);
  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(v3 + 2 * v5) );
  v7 = *a3;
  if ( (unsigned int)v7 <= (unsigned int)v5 || !a2 )
  {
    v12 = 1;
    v4 = -2147467261;
    goto LABEL_14;
  }
  v8 = (unsigned int)v7;
  if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
  {
    if ( !(_DWORD)v7 )
      goto LABEL_13;
  }
  else
  {
    v9 = 2147483646LL - (unsigned int)v7;
    v10 = v3 - (_QWORD)a2;
    while ( v9 + v8 )
    {
      v11 = *(unsigned __int16 *)((char *)a2 + v10);
      if ( !v11 )
        break;
      *a2++ = v11;
      if ( !--v8 )
        goto LABEL_10;
    }
    if ( !v8 )
LABEL_10:
      --a2;
  }
  *a2 = 0;
LABEL_13:
  v12 = 0;
LABEL_14:
  v13 = v12 + v5;
  result = v4;
  *a3 = v13;
  return result;
}
