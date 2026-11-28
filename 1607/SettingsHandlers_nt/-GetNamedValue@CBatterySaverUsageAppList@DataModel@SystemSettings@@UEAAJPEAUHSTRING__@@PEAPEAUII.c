/*
 * XREFs of ?GetNamedValue@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18008B39C (-GetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::GetNamedValue(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v6; // rcx
  int Size; // edi
  unsigned __int16 **v8; // r8
  wchar_t *v9; // rcx
  unsigned __int16 *v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]
  int v14; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+38h] BYREF

  v5 = 0;
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038CBB0, (const unsigned __int16 *)a3) )
  {
    *a3 = 0LL;
    return (unsigned int)-2147024809;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 25),
           &v14);
  if ( Size < 0 || (Size = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppSource(v6, &v15), Size < 0) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    return (unsigned int)Size;
  }
  if ( v15 != 2 )
  {
    if ( v15 || v14 )
      goto LABEL_12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v9 = L"SystemSettings_BatterySaver_ListEmpty_Usage";
    goto LABEL_10;
  }
  if ( !v14 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v9 = L"SystemSettings_BatterySaver_ListEmpty_Always";
LABEL_10:
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v9, &v11, v8) >= 0 )
      SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v11, a3);
  }
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return v5;
}
