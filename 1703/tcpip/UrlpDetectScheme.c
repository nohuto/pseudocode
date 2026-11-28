/*
 * XREFs of UrlpDetectScheme @ 0x1C020D130
 * Callers:
 *     RtlCookUrl @ 0x1C020CBC8 (RtlCookUrl.c)
 *     UrlpFeedScheme @ 0x1C020D6DC (UrlpFeedScheme.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UrlpDetectScheme(WCHAR *a1, unsigned __int16 a2, _WORD *a3)
{
  unsigned int v6; // ebx
  unsigned __int16 v7; // dx
  WCHAR v8; // ax
  WCHAR v9; // ax
  __int64 result; // rax
  UNICODE_STRING String2; // [rsp+20h] [rbp-18h] BYREF

  String2.Buffer = a1;
  *a3 = 0;
  String2.Length = 2 * a2;
  String2.MaximumLength = 2 * a2;
  v6 = 1;
  if ( RtlPrefixUnicodeString(&g_HttpsPrefixString, &String2, 1u) )
  {
    v7 = 5;
    v6 = 2;
  }
  else
  {
    if ( !RtlPrefixUnicodeString(&g_HttpPrefixString, &String2, 1u) )
      return 0LL;
    v7 = 4;
  }
  if ( a2 - v7 > 3 && a1[v7] == 58 )
  {
    v8 = a1[v7 + 1];
    if ( v8 == 47 || v8 == 92 )
    {
      v9 = a1[v7 + 2];
      if ( v9 == 47 || v9 == 92 )
      {
        result = v6;
        *a3 = v7 + 3;
        return result;
      }
    }
  }
  return 0LL;
}
