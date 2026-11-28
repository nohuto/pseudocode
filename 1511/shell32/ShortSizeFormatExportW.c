/*
 * XREFs of ShortSizeFormatExportW @ 0x180247FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __fastcall ShortSizeFormatExportW(unsigned int a1, WCHAR *a2)
{
  return StrFormatByteSizeW(a1, a2, 0x8FFFu);
}
