/*
 * XREFs of _lambda_48742f7e6b3b1cef64975fe5dcb4105e_::operator() @ 0x180241154
 * Callers:
 *     ?GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241D0C (-GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@Radi_ea_180241D0C.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_48742f7e6b3b1cef64975fe5dcb4105e_::operator()(__int64 a1, __int64 a2)
{
  char v4; // bl
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v7; // r8
  HSTRING v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         *(SystemSettings::DataModel **)(a2 + 8),
                         (STRSAFE_LPWSTR *)&v9,
                         v5);
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)ResourceStringById);
    __debugbreak();
  }
  if ( SystemSettings::DataModel::IsHstringEqual(**(SystemSettings::DataModel ***)a1, (const WCHAR *)v9, v7) )
  {
    *(_OWORD *)*(_QWORD *)(a1 + 8) = *(_OWORD *)a2;
    v4 = 1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return v4;
}
