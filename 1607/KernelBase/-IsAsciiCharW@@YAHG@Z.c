/*
 * XREFs of ?IsAsciiCharW@@YAHG@Z @ 0x180034980
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800342D4 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180035680 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18005475C (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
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
