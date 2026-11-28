/*
 * XREFs of SetupSystemLocaleHashNode @ 0x18000FC44
 * Callers:
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringW @ 0x1800151F0 (LCMapStringW.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x180053990 (SetThreadLocale.c)
 *     Internal_EnumUILanguages @ 0x18005C8E0 (Internal_EnumUILanguages.c)
 *     GetSystemDefaultLCID @ 0x18005FD00 (GetSystemDefaultLCID.c)
 *     GetSystemDefaultLangID @ 0x18006F8C0 (GetSystemDefaultLangID.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800736A0 (Internal_EnumSystemLanguageGroups.c)
 *     NlsUpdateSystemLocale @ 0x1800A58F0 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800A7340 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800A7630 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     FindLocaleHashNode @ 0x18000FCD0 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18002B218 (MakeLocHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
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
        gpSysLocHashN = MakeLocHashNode();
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
