/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@0U_GUID@@PEAPEAV123@@Z @ 0x18015D648
 * Callers:
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18015DDC0 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800495EC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VLockScreenStatusApp@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusApp@Personalization@SystemSettings@@@12@XZ @ 0x18015CD6C (--$Make@VLockScreenStatusApp@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        struct _GUID *a3,
        struct SystemSettings::Personalization::LockScreenStatusApp **a4)
{
  unsigned int v4; // ebx
  __int64 v7; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v10; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a2;
  v10 = a1;
  v4 = 0;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusApp>(&v12);
  v7 = v12;
  if ( v12 )
  {
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v12 + 200), &v10);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v7 + 208), &v11);
    *(struct _GUID *)(v7 + 216) = *a3;
    *a4 = (struct SystemSettings::Personalization::LockScreenStatusApp *)v7;
    v12 = 0LL;
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      56LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v4;
}
