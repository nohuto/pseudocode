/*
 * XREFs of _lambda_3090baf799cbaf6088a55aaee8fe1761_::operator() @ 0x1801DC730
 * Callers:
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DCB50 (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings_ea_1801DCB50.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_3090baf799cbaf6088a55aaee8fe1761_::operator()(__int64 a1, __int64 a2)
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
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      330LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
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
