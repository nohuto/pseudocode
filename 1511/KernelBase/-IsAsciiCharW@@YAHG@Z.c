/*
 * XREFs of ?IsAsciiCharW@@YAHG@Z @ 0x180024E50
 * Callers:
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180023B88 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180024744 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x1800254C0 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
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
