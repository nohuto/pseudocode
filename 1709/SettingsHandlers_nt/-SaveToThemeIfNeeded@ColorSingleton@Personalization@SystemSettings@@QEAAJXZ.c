/*
 * XREFs of ?SaveToThemeIfNeeded@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x180170CE4
 * Callers:
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18014F3CC (--1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SaveToThemeIfNeeded(
        SystemSettings::Personalization::ColorSingleton *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF

  ppv = this;
  if ( SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated )
  {
    SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 0;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v1 = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 3u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &ppv);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 42LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v2;
    }
    v1 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 43LL;
      goto LABEL_6;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 208LL))(ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return 0LL;
}
