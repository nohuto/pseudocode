/*
 * XREFs of ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180044A60
 * Callers:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z @ 0x180044288 (-CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveCompare(LPCWCH lpString1, int a2, const unsigned __int16 *a3, int a4)
{
  const WCHAR *v4; // r10
  const WCHAR *v5; // rax

  v4 = &word_18017DD84;
  v5 = &word_18017DD84;
  if ( a4 )
    v5 = a3;
  if ( a2 )
    v4 = lpString1;
  return (unsigned int)(CompareStringOrdinal(v4, a2, v5, a4, 1) - 2);
}
