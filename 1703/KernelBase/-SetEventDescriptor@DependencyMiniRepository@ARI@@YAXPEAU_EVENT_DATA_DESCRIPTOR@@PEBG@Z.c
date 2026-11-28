/*
 * XREFs of ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800CAF70
 * Callers:
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800CA83C (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800CA928 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800CAAAC (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800CAC3C (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800CAD1C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800CADE0 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800CBADC (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800CCE20 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800CCEB0 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001E614 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::SetEventDescriptor(
        ARI::DependencyMiniRepository *this,
        struct _EVENT_DATA_DESCRIPTOR *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  __int64 v5; // r11
  int v6; // eax
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFLL, &v7);
  *(_DWORD *)(v5 + 12) = 0;
  if ( v4 < 0 )
  {
    *(_DWORD *)(v5 + 8) = 34;
    *(_QWORD *)v5 = L"<String too big>";
  }
  else
  {
    v6 = v7;
    *(_QWORD *)v5 = a2;
    *(_DWORD *)(v5 + 8) = 2 * v6 + 2;
  }
}
