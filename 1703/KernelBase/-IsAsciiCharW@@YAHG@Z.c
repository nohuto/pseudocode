/*
 * XREFs of ?IsAsciiCharW@@YAHG@Z @ 0x180034F70
 * Callers:
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800321C0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x1800329EC (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034894 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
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
