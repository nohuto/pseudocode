/*
 * XREFs of _lambda_88636749f2998c642419ffb75dc49494_::operator() @ 0x180241214
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241E84 (-GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@_ea_180241E84.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_88636749f2998c642419ffb75dc49494_::operator()(__int64 a1, __int64 a2)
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
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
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
