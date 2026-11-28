/*
 * XREFs of ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ @ 0x1800D706C
 * Callers:
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800CF1A0 (-SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x1800CF724 (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180137A70 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180375710 (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377B8C (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::__private_IsEnabledPreCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LOBYTE(a4) = 3;
  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6748934LL,
    &`wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::GetFeaturePropertyCache'::`2'::data,
    a3,
    a4);
  return 1;
}
