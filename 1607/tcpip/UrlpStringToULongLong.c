/*
 * XREFs of UrlpStringToULongLong @ 0x1C01F83FC
 * Callers:
 *     RtlCookUrl @ 0x1C01F739C (RtlCookUrl.c)
 * Callees:
 *     UrlpHexToWord @ 0x1C01575CC (UrlpHexToWord.c)
 *     UrlpIsSafeType @ 0x1C01575F8 (UrlpIsSafeType.c)
 */

unsigned __int64 __fastcall UrlpStringToULongLong(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // rdi
  unsigned __int64 v7; // r9
  __int16 v8; // r10
  unsigned __int16 *v9; // r11
  __int64 v11; // r10
  unsigned int v12; // esi
  unsigned __int16 *v13; // rbx
  unsigned __int16 v14; // bp
  unsigned __int16 v15; // ax
  int v16; // r10d
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v5 = (unsigned __int16 **)&v17;
  if ( a5 )
    v5 = a5;
  *v5 = a1;
  if ( !UrlpIsSafeType(*a1, 0x10u) || v8 == 48 && a2 != 1 )
    return 0LL;
  v11 = 0LL;
  v12 = a2;
  if ( a2 )
  {
    v13 = v9;
    while ( 1 )
    {
      *v5 = &v9[v11];
      v14 = *v13;
      if ( !UrlpIsSafeType(*v13, 0x10u) )
        break;
      v15 = UrlpHexToWord(v14);
      if ( v7 >= 0x1999999999999999LL && (v7 > 0x1999999999999999LL || v15 > 5u) )
        break;
      v11 = (unsigned int)(v16 + 1);
      ++v13;
      v7 = v15 + 10 * v7;
      if ( (unsigned int)v11 >= v12 )
        goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    *v5 = &v9[v11];
  }
  return v7;
}
