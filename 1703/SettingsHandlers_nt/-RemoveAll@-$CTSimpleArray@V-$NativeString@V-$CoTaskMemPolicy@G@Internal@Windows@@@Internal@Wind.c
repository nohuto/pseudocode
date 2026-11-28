/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1800FB87C
 * Callers:
 *     ??1?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x1800F5E74 (--1-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0.c)
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F67E8 (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 *     wil::details::ScopeExitFn__lambda_6a11e7e26eea12e06ac5b5e91a8e3355___::_ScopeExitFn__lambda_6a11e7e26eea12e06ac5b5e91a8e3355___ @ 0x18012DD84 (wil--details--ScopeExitFn__lambda_6a11e7e26eea12e06ac5b5e91a8e3355___--_ScopeExitFn__lambda_6a11.c)
 *     ??1CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E1A0 (--1CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ @ 0x180130390 (--1CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180132154 (--1CLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x180140808 (-EnumFontCollections@DataModel@SystemSettings@@YAJAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTask.c)
 *     ?_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18015ED40 (-_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSetti.c)
 *     ?_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18015EE70 (-_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@MEA.c)
 *     ?_InitializeStrings@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAJXZ @ 0x18015EFD0 (-_InitializeStrings@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeStrings@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@MEAAJXZ @ 0x18015F150 (-_InitializeStrings@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJXZ @ 0x18015F330 (-_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ??1CTextServicesData@@QEAA@XZ @ 0x180163FC8 (--1CTextServicesData@@QEAA@XZ.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x1801640B0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x18016468C (-_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV-$CCoSimpleArray@V-$NativeStrin.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3 + *(_QWORD *)a1);
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
