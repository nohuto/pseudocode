/*
 * XREFs of ??1?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x180276D58
 * Callers:
 *     _VirtualPinnedAppsHandler::LoadPinnedAppsFromRegistry_::_1_::dtor$2 @ 0x1801FA78F (_VirtualPinnedAppsHandler--LoadPinnedAppsFromRegistry_--_1_--dtor$2.c)
 *     _CCoSimpleArray_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short____4294967294_CSimpleArrayStandardCompareHelper_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_______::_CCoSimpleArray_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short____4294967294_CSimpleArrayStandardCompareHelper_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short________::_1_::dtor$0 @ 0x180276D46 (_CCoSimpleArray_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_shor.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$8 @ 0x1804A12CA (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$8.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$8 @ 0x1804A16D4 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$8.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$9 @ 0x1804A16E0 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$9.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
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
