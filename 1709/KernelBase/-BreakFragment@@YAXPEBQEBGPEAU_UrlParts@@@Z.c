/*
 * XREFs of ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180047620
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180049850 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180047668 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 */

void __fastcall BreakFragment(const WCHAR **a1, struct _UrlParts *a2)
{
  const WCHAR *v2; // rcx
  const unsigned __int16 *FragmentW; // rax

  v2 = *a1;
  if ( *v2 && (*(_BYTE *)a2 & 1) == 0 )
  {
    FragmentW = FindFragmentW(v2, *((_DWORD *)a2 + 4) == 9);
    if ( FragmentW )
    {
      *FragmentW = 0;
      *((_QWORD *)a2 + 9) = FragmentW + 1;
    }
  }
}
