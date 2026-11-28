/*
 * XREFs of GetLocHashNode @ 0x180038AB0
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 *     IsValidLocale @ 0x18002F0E0 (IsValidLocale.c)
 *     GetLocaleInfoW @ 0x180031C20 (GetLocaleInfoW.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     LCMapStringW @ 0x180037C10 (LCMapStringW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetStringTypeExW @ 0x180059E40 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x18005F3F0 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x18002E2EC (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x18006F640 (FindLocaleHashNode.c)
 */

__int64 __fastcall GetLocHashNode(unsigned int a1, int a2)
{
  __int64 LocaleHashNode; // rbx
  unsigned int v6; // ecx

  LocaleHashNode = *((_QWORD *)P
                   + (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F));
  if ( !LocaleHashNode )
    goto LABEL_15;
  do
  {
    if ( *(_DWORD *)LocaleHashNode == a1 )
      break;
    LocaleHashNode = *(_QWORD *)(LocaleHashNode + 80);
  }
  while ( LocaleHashNode );
  if ( !LocaleHashNode )
  {
LABEL_15:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(a1);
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
