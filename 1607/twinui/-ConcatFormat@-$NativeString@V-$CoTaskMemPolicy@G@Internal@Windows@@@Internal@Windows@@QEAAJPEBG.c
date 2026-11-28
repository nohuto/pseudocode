/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C
 * Callers:
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x180031114 (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x180031E30 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F20BC (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x1801587D0 (-IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImm.c)
 *     ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18030DB70 (-GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18031C42C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x180320BF4 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1803250C8 (-SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2P.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x180325434 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1803257D4 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1804F8AE4 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804F9D90 (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804FA05C (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1804FAFF4 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 *     ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x18056BD88 (-_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18058B5F8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800F2C30 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$_InitializeHelper@V_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@Z @ 0x1800F2DB0 (--$_InitializeHelper@V_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800F3180 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
        _QWORD *a1,
        __int64 a2,
        ...)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int16 *v7; // rdi
  int v8; // esi
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  va_list va; // [rsp+80h] [rbp+18h]
  __int64 v17; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  if ( !*a1 || !*(_WORD *)*a1 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_>(
                           a1,
                           a2,
                           (__int64 *)va);
  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_>(
         &pv,
         a2,
         (__int64 *)va);
  v7 = (unsigned __int16 *)pv;
  v8 = v3;
  if ( v3 < 0 )
    goto LABEL_10;
  v9 = v13;
  if ( v13 == -1LL )
  {
    if ( pv )
    {
      do
        ++v9;
      while ( *((_WORD *)pv + v9) );
    }
    else
    {
      v9 = 0LL;
    }
  }
  v8 = 0;
  if ( pv )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1, v4, v5, v6);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v10,
           v9 + a1[1]);
    if ( v8 >= 0 )
    {
      StringCchCopyNW((unsigned __int16 *)(*a1 + 2LL * a1[1]), v9 + 1, v7, v9);
      a1[1] += v9;
    }
LABEL_10:
    if ( v7 )
      CoTaskMemFree(v7);
  }
  return (unsigned int)v8;
}
