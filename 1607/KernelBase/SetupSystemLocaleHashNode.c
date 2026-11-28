/*
 * XREFs of SetupSystemLocaleHashNode @ 0x18001C2F0
 * Callers:
 *     GetSystemDefaultLCID @ 0x18001C2C0 (GetSystemDefaultLCID.c)
 *     Internal_EnumUILanguages @ 0x18001EED0 (Internal_EnumUILanguages.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     LCMapStringW @ 0x180038380 (LCMapStringW.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18003A4D0 (GetLocaleInfoW.c)
 *     SetThreadLocale @ 0x180059040 (SetThreadLocale.c)
 *     GetSystemDefaultLangID @ 0x180072580 (GetSystemDefaultLangID.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180078250 (Internal_EnumSystemLanguageGroups.c)
 *     NlsUpdateSystemLocale @ 0x1800A47F0 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800A6240 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800A64F0 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     MakeLocHashNode @ 0x18001D7C0 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x180039284 (FindLocaleHashNode.c)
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
