/*
 * XREFs of GetLocHashNode @ 0x1800160A4
 * Callers:
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     GetLocaleInfoA @ 0x180012EA0 (GetLocaleInfoA.c)
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringW @ 0x1800151F0 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 *     GetStringTypeExW @ 0x18004F640 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180053990 (SetThreadLocale.c)
 * Callees:
 *     FindLocaleHashNode @ 0x18000FCD0 (FindLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18002B218 (MakeLocHashNode.c)
 */

__int64 __fastcall GetLocHashNode(unsigned int a1, int a2)
{
  __int64 i; // rbx

  for ( i = *((_QWORD *)P + (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F));
        i && *(_DWORD *)i != a1;
        i = *(_QWORD *)(i + 80) )
  {
    ;
  }
  if ( !i )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    i = FindLocaleHashNode(a1);
    if ( !i )
      i = MakeLocHashNode();
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !i )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(i + 96);
  return i;
}
