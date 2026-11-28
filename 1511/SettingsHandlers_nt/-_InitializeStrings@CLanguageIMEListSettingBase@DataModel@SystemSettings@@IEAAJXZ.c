/*
 * XREFs of ?_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x180145ABC
 * Callers:
 *     ?GetPossibleValues@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180140640 (-GetPossibleValues@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectabl.c)
 *     ?GetValue@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801434D0 (-GetValue@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801456B0 (-SetValue@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x180102900 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18012C7D8 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMEListSettingBase::_InitializeStrings(
        SystemSettings::DataModel::CLanguageIMEListSettingBase *this)
{
  int ResourceStringById; // ebx
  int v3; // r14d
  __int64 v4; // r15
  unsigned __int16 **v5; // r8
  void *v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rdx
  __int64 v9; // rax
  unsigned __int16 v11[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]

  ResourceStringById = 0;
  v3 = 0;
  v4 = 0LL;
  do
  {
    if ( v3 >= **((_DWORD **)this + 24) )
      break;
    *(_QWORD *)v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *(SystemSettings::DataModel **)(*(_QWORD *)(*((_QWORD *)this + 24) + 8LL) + v4),
                           (STRSAFE_LPWSTR *)v11,
                           v5);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = 0;
      v7 = *((_QWORD *)this + 26);
      if ( v7 != *((_QWORD *)this + 28)
        || (ResourceStringById = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                                   (_QWORD *)this + 25,
                                   v7 + 1,
                                   v6),
            ResourceStringById >= 0) )
      {
        v8 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
        if ( v8 )
        {
          v8[1] = v12;
          v8[2] = v13;
          v9 = *(_QWORD *)v11;
          *(_QWORD *)v11 = 0LL;
          v13 = 0LL;
          v12 = 0LL;
          *v8 = v9;
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    ++v3;
    v4 += 8LL;
  }
  while ( ResourceStringById >= 0 );
  if ( ResourceStringById < 0 )
    CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)this + 200);
  else
    *((_BYTE *)this + 232) = 1;
  return (unsigned int)ResourceStringById;
}
