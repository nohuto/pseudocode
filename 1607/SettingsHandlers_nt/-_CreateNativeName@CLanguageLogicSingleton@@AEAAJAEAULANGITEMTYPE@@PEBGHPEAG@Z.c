/*
 * XREFs of ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18012D690
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180128698 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180128CC0 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180129230 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x18012E9CC (-_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z.c)
 *     ?_NeedToUppercase@CLanguageLogicSingleton@@AEAA_NPEBG@Z @ 0x18012FDF0 (-_NeedToUppercase@CLanguageLogicSingleton@@AEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::_CreateNativeName(
        CLanguageLogicSingleton *this,
        struct LANGITEMTYPE *a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned __int16 *lpDestStr)
{
  CLanguageLogicSingleton *v7; // rcx
  int *Value; // rbx
  unsigned __int64 v9; // rsi
  unsigned int v10; // ecx
  __int64 v11; // rcx
  size_t *NonEmptyLanguageName; // r15
  CLanguageLogicSingleton *v13; // rcx
  unsigned __int64 v14; // rbp
  int Error; // edi
  unsigned int v16; // edx
  __int64 v17; // r14
  int cchDest[2]; // [rsp+28h] [rbp-140h]
  DWORD v20; // [rsp+50h] [rbp-118h] BYREF
  int TlsValue; // [rsp+58h] [rbp-110h] BYREF
  __int64 v22; // [rsp+60h] [rbp-108h]
  int *v23; // [rsp+68h] [rbp-100h]
  WCHAR LocaleName[88]; // [rsp+70h] [rbp-F8h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  v9 = 0LL;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x35u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v11],
      (char)&g_LanguageLogicSingleton,
      (const HSTRING__ *)a2);
  }
  NonEmptyLanguageName = (size_t *)CLanguageLogicSingleton::_GetNonEmptyLanguageName(
                                     v7,
                                     (const unsigned __int16 *)a2,
                                     a2);
  if ( !CLanguageLogicSingleton::_NeedToUppercase(v13, (const unsigned __int16 *)a2 + 1545) )
  {
    Error = StringCchCopyW(lpDestStr, 0x100uLL, NonEmptyLanguageName);
    goto LABEL_24;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( *((_WORD *)NonEmptyLanguageName + v14) );
  if ( v14 )
  {
    do
    {
      if ( *((_WORD *)NonEmptyLanguageName + v9) == 32 )
        break;
      ++v9;
    }
    while ( v9 < v14 );
  }
  Error = ResolveLocaleName(a3, LocaleName, 85);
  if ( Error >= 0 )
  {
    if ( LCMapStringEx(LocaleName, 0x300u, (LPCWSTR)NonEmptyLanguageName, v9, (LPWSTR)lpDestStr, 256, 0LL, 0LL, 0LL) <= 0 )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_24;
    }
    else
    {
      Error = 0;
    }
    if ( v9 < v14 )
      Error = StringCchCatW(lpDestStr, 256LL, (size_t *)((char *)NonEmptyLanguageName + 2 * v9));
  }
LABEL_24:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    cchDest[0] = Error;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x36u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v17],
      &g_LanguageLogicSingleton,
      *(_QWORD *)cchDest);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)Error;
}
