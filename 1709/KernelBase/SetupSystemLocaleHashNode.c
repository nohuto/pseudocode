/*
 * XREFs of SetupSystemLocaleHashNode @ 0x18006F5B8
 * Callers:
 *     Internal_EnumUILanguages @ 0x18002A850 (Internal_EnumUILanguages.c)
 *     GetLocaleInfoW @ 0x180031C20 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     LCMapStringW @ 0x180037C10 (LCMapStringW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x18005F3F0 (SetThreadLocale.c)
 *     GetSystemDefaultLangID @ 0x18006F560 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x18006F590 (GetSystemDefaultLCID.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180080A60 (Internal_EnumSystemLanguageGroups.c)
 *     NlsUpdateSystemLocale @ 0x1800B8E70 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800BAE20 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800BB0D0 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     MakeLocHashNode @ 0x18002E2EC (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x18006F640 (FindLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  unsigned int v2; // ecx
  unsigned int *NamedLocaleHashNode; // rax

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
          NamedLocaleHashNode = MakeNamedLocaleHashNode(L"en-US", 0);
          if ( !NamedLocaleHashNode )
            NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
          gpSysLocHashN = (__int64)NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}
