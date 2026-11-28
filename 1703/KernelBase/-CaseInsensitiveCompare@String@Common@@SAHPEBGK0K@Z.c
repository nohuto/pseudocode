/*
 * XREFs of ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180012448
 * Callers:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z @ 0x180012420 (-CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001A380 (CompareStringOrdinal.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveCompare(LPCWCH lpString1, int a2, const unsigned __int16 *a3, int a4)
{
  const WCHAR *v4; // r10
  const WCHAR *v5; // rax

  v4 = &pszBase;
  v5 = &pszBase;
  if ( a4 )
    v5 = a3;
  if ( a2 )
    v4 = lpString1;
  return (unsigned int)(CompareStringOrdinal(v4, a2, v5, a4, 1) - 2);
}
