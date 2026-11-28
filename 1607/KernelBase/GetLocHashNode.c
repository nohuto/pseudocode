/*
 * XREFs of GetLocHashNode @ 0x180039208
 * Callers:
 *     IsValidLocale @ 0x1800271A0 (IsValidLocale.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     LCMapStringW @ 0x180038380 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18003A4D0 (GetLocaleInfoW.c)
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 *     GetStringTypeExW @ 0x180051690 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059040 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x18001D7C0 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x180039284 (FindLocaleHashNode.c)
 */

__int64 __fastcall GetLocHashNode(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 LocaleHashNode; // rbx
  unsigned int v6; // ecx

  v3 = a1;
  LocaleHashNode = FindLocaleHashNode(a1);
  if ( !LocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(v3);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode(v6);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !LocaleHashNode )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(LocaleHashNode + 96);
  return LocaleHashNode;
}
