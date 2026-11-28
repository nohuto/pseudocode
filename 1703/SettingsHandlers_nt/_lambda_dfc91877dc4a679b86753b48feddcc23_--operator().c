/*
 * XREFs of _lambda_dfc91877dc4a679b86753b48feddcc23_::operator() @ 0x18021F37C
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18021F804 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSett_ea_18021F804.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_dfc91877dc4a679b86753b48feddcc23_::operator()(__int64 a1, __int64 a2)
{
  char v4; // bl
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v7; // r8
  __int64 v8; // rax
  HSTRING v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         *(SystemSettings::DataModel **)(a2 + 16),
                         (STRSAFE_LPWSTR *)&v10,
                         v5);
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      307LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)ResourceStringById);
    __debugbreak();
  }
  if ( SystemSettings::DataModel::IsHstringEqual(**(SystemSettings::DataModel ***)a1, (const WCHAR *)v10, v7) )
  {
    v8 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)v8 = *(_OWORD *)a2;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(a2 + 16);
    v4 = 1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v4;
}
