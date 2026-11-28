/*
 * XREFs of EdppIsExcludedPath @ 0x1C01EF4AC
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

char __fastcall EdppIsExcludedPath(PCUNICODE_STRING String2)
{
  int v1; // edi
  int v3; // ebx
  __int64 v4; // rsi
  LONG v5; // eax

  v1 = 0;
  v3 = dword_1C00787D8 - 1;
  if ( dword_1C00787D8 - 1 < 0 )
    return 0;
  while ( 1 )
  {
    v4 = (v3 + v1) / 2;
    if ( RtlPrefixUnicodeString((PCUNICODE_STRING)(16 * v4 + qword_1C00787D0), String2, 1u) == 1 )
      break;
    v5 = RtlCompareUnicodeString((PCUNICODE_STRING)(16 * v4 + qword_1C00787D0), String2, 1u);
    if ( !v5 )
      break;
    if ( v5 >= 0 )
      v3 = v4 - 1;
    else
      v1 = v4 + 1;
    if ( v3 < v1 )
      return 0;
  }
  return 1;
}
