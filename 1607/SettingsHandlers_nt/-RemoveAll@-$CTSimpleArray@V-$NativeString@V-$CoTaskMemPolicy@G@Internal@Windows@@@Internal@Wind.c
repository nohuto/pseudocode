/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x18010A240
 * Callers:
 *     ??1?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x180100E1C (--1-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0.c)
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1801020BC (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTextServicesData@@QEAA@XZ @ 0x180138C98 (--1CTextServicesData@@QEAA@XZ.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x180138EE0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x180139B34 (-_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV-$CCoSimpleArray@V-$NativeStrin.c)
 *     ??1?$ScopeExitFn@V_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@details@wil@@QEAA@XZ @ 0x1801456C8 (--1-$ScopeExitFn@V_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@details@wil@@QEAA@XZ.c)
 *     ??1CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ @ 0x1801458E8 (--1CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ @ 0x18014996C (--1CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18014F3C8 (--1CLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x18015BE58 (-EnumFontCollections@DataModel@SystemSettings@@YAJAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTask.c)
 *     ?_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJXZ @ 0x18016BF00 (-_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
