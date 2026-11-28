/*
 * XREFs of ?IsAsciiCharW@@YAHG@Z @ 0x1800486E8
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180048110 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18004ACA8 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18005EC40 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAsciiCharW(__int16 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (a1 & 0xFF80) == 0 )
    return a1 != 0;
  return result;
}
