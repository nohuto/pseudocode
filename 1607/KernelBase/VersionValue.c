/*
 * XREFs of VersionValue @ 0x180036714
 * Callers:
 *     SortGetToken @ 0x18001F308 (SortGetToken.c)
 *     StrCmpIW @ 0x180035DA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180036080 (ChrCmpIW.c)
 *     SortGetHashCode @ 0x1800742CC (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800ADCD0 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 */

__int64 __fastcall VersionValue(_DWORD **a1, __int64 a2)
{
  _DWORD *v2; // rax

  if ( a1 )
  {
    v2 = *a1;
    if ( !*a1 )
    {
      *a1 = (_DWORD *)DefaultSortVersion(a1, a2);
      return 0LL;
    }
    if ( *v2 == 12 || *v2 == 32 )
      return 0LL;
  }
  return 122LL;
}
