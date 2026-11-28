/*
 * XREFs of SetupSystemLocaleHashNode @ 0x1800106A8
 * Callers:
 *     GetSystemDefaultLCID @ 0x1800113E0 (GetSystemDefaultLCID.c)
 *     GetSystemDefaultLangID @ 0x180011AD0 (GetSystemDefaultLangID.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     LCMapStringW @ 0x18002A890 (LCMapStringW.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18002BF10 (GetLocaleInfoW.c)
 *     Internal_EnumUILanguages @ 0x180064700 (Internal_EnumUILanguages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180082DA0 (Internal_EnumSystemLanguageGroups.c)
 *     NlsUpdateSystemLocale @ 0x1800B68B0 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800B8840 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800B8AF0 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000CF50 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x18002B7C8 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  unsigned int v2; // ecx
  __int64 NamedLocaleHashNode; // rax

  if ( !BasepIsSecureProcess && (!gpSysLocHashN || a1) )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN || a1 )
    {
      if ( a1 )
        NtQueryDefaultLocale(0, &gSystemLocale);
      gpSysLocHashN = FindLocaleHashNode(gSystemLocale);
      if ( !gpSysLocHashN )
      {
        gpSysLocHashN = MakeLocHashNode(v2);
        if ( !gpSysLocHashN )
        {
          NamedLocaleHashNode = MakeNamedLocaleHashNode(L"en-US");
          if ( !NamedLocaleHashNode )
            NamedLocaleHashNode = gpInvLocHashN;
          gpSysLocHashN = NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}
