/*
 * XREFs of VersionValue @ 0x1800173A0
 * Callers:
 *     VerpQueryValue @ 0x1800102D4 (VerpQueryValue.c)
 *     SortGetToken @ 0x180039960 (SortGetToken.c)
 *     SortGetHashCode @ 0x18007149C (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800AECD0 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 */

__int64 __fastcall VersionValue(int **a1)
{
  int *v1; // rax

  if ( a1 )
  {
    v1 = *a1;
    if ( !*a1 )
    {
      *a1 = DefaultSortVersion();
      return 0LL;
    }
    if ( *v1 == 12 || *v1 == 32 )
      return 0LL;
  }
  return 122LL;
}
