/*
 * XREFs of ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FD400
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DeepLinkToCHSIME@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FB93C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DeepLinkToCHSIME@@@wil@@CAX_NW4Repor.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802408C8 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 i; // rsi
  unsigned int v5; // ebp
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  const WCHAR *v8; // rax
  __int128 v10; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h]

  *a2 = 0;
  wil::Feature<__WilFeatureTraits_Feature_DeepLinkToCHSIME>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  for ( i = 0LL; !*a2; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 3 )
      break;
    v10 = 0LL;
    v11 = 0LL;
    if ( (int)GetInstalledInputMethodsList(off_1802D4F38[i], &v10) >= 0 )
    {
      v5 = 0;
      v6 = (__int64)(*((_QWORD *)&v10 + 1) - v10) >> 5;
      if ( v6 )
      {
        v7 = 0LL;
        while ( 1 )
        {
          v8 = (const WCHAR *)(v10 + 32 * v7);
          if ( *((_QWORD *)v8 + 3) >= 8uLL )
            v8 = *(const WCHAR **)v8;
          if ( CompareStringOrdinal(
                 v8,
                 -1,
                 L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                 -1,
                 1) == 2 )
            break;
          v7 = ++v5;
          if ( v5 >= v6 )
            goto LABEL_12;
        }
        *a2 = 1;
      }
    }
LABEL_12:
    std::vector<std::wstring const>::_Tidy((__int64)&v10);
  }
  return 0LL;
}
