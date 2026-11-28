/*
 * XREFs of ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x180035BD8
 * Callers:
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180035D58 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800275C4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        struct ISpObjectToken *a2,
        WCHAR *a3,
        LONG a4)
{
  wchar_t *v6; // rax
  wchar_t *v7; // rbx
  __int64 v8; // rcx
  wchar_t *Str; // [rsp+40h] [rbp-20h] BYREF
  size_t MaxCount; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]
  HKEY hKey; // [rsp+80h] [rbp+20h] BYREF
  LONG cbData; // [rsp+98h] [rbp+38h] BYREF

  cbData = a4;
  hKey = (HKEY)this;
  *a3 = 0;
  Str = 0LL;
  MaxCount = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
  MaxCount = -1LL;
  v11 = -1LL;
  if ( ((int (__fastcall *)(struct ISpObjectToken *, wchar_t **))a2->lpVtbl->GetId)(a2, &Str) >= 0 )
  {
    v6 = wcschr(Str, 0x5Cu);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0;
      hKey = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
      if ( !wcsncmp(Str, L"HKEY_LOCAL_MACHINE", MaxCount) )
      {
        v8 = -2147483646LL;
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
        if ( wcsncmp(Str, L"HKEY_CURRENT_USER", MaxCount) )
          goto LABEL_12;
        v8 = -2147483647LL;
      }
      if ( !RegOpenKeyExW((HKEY)v8, (LPCWSTR)v7 + 1, 0, 1u, &hKey) )
      {
        if ( RegLoadMUIStringW(hKey, 0LL, a3, 0x208u, 0LL, 1u, 0LL) )
        {
          cbData = 520;
          if ( RegQueryValueW(hKey, 0LL, a3, &cbData) )
            *a3 = 0;
        }
        RegCloseKey(hKey);
      }
    }
  }
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
}
