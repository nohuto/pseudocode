/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18058C7C4
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180339710 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18003D394 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$QueueTask@V_lambda_e1a5c691999ad70c6541160434092eb4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_e1a5c691999ad70c6541160434092eb4_@@@Z @ 0x18058B070 (--$QueueTask@V_lambda_e1a5c691999ad70c6541160434092eb4_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18058B5F8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?GetUILanguage@@YAJPEAPEAG@Z @ 0x18058C5F0 (-GetUILanguage@@YAJPEAPEAG@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18058CAF0 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18058D494 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18058D560 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18058D5F0 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18058D678 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x18058D9B0 (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall StoreItemInHistory(struct IShellItem *a1)
{
  int UILanguage; // ebx
  enum GETPROPERTYSTOREFLAGS v3; // r8d
  const unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // r9
  char *v7; // rdx
  __int64 v8; // rcx
  unsigned __int32 v9; // eax
  PCWSTR pszMore; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h]
  __int64 v13; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v17; // [rsp+60h] [rbp-19h] BYREF
  __int64 v18; // [rsp+68h] [rbp-11h]
  __int64 v19; // [rsp+70h] [rbp-9h]
  unsigned __int16 *v20; // [rsp+78h] [rbp-1h] BYREF
  __int64 v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  unsigned __int16 *v23; // [rsp+90h] [rbp+17h] BYREF
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  __int64 v25; // [rsp+A0h] [rbp+27h]
  bool v26; // [rsp+E8h] [rbp+6Fh] BYREF
  int v27; // [rsp+F0h] [rbp+77h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  UILanguage = GetUILanguage(&v23);
  if ( UILanguage >= 0 )
  {
    pszMore = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v12 = -1LL;
    v13 = -1LL;
    UILanguage = GetItemHistoryIdentity(
                   v23,
                   a1,
                   v3,
                   (unsigned __int16 **)&pszMore,
                   (enum ConnectedSearchHistoryType *)&v27);
    if ( UILanguage < 0 )
      goto LABEL_22;
    if ( v27 != 1 && (v27 <= 2 || v27 > 4 && v27 != 8)
      || !(unsigned __int8)_ShouldAddItemToHistory((unsigned int)v27, a1) )
    {
      goto LABEL_23;
    }
    v4 = (const unsigned __int16 *)pszMore;
    UILanguage = _HistoryItemExists(pszMore, &v26);
    if ( UILanguage < 0 )
      goto LABEL_22;
    if ( !v26 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      UILanguage = _GetItemDisplayName(a1, &v20);
      if ( UILanguage >= 0 )
      {
        v5 = 0LL;
        v14 = 0LL;
        v6 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        if ( v27 == 1 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          _GetActivationContext(a1, &v17);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          v15 = -1LL;
          v16 = -1LL;
          _GetLocalWeights(a1, &v14);
          v6 = v17;
          a1 = 0LL;
          v5 = v14;
        }
        UILanguage = _SerializeAsShellLink(a1, v4, v20, v6, v5);
        if ( UILanguage >= 0 )
        {
          v9 = _InterlockedIncrement(&dword_18078974C);
          if ( v9 == 1 || v9 >= 0x3E8 )
            Windows::Internal::ComTaskPool::QueueTask<_lambda_e1a5c691999ad70c6541160434092eb4_>(v8, v7);
          v4 = (const unsigned __int16 *)pszMore;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    }
    if ( UILanguage < 0 )
    {
LABEL_22:
      UILanguage = 0;
    }
    else
    {
      UAFireEvent((__int64)&GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, 2u, (__int64)v4, 10000);
      UAFireEvent((__int64)&GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, 0, (__int64)v4, 0);
    }
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)UILanguage;
}
