/*
 * XREFs of VersionValue @ 0x180028BA8
 * Callers:
 *     SortGetToken @ 0x180023D28 (SortGetToken.c)
 *     VerpQueryValue @ 0x18002847C (VerpQueryValue.c)
 *     StrCmpIW @ 0x180028950 (StrCmpIW.c)
 *     SortGetHashCode @ 0x1800776EC (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800C0B90 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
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
