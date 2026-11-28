/*
 * XREFs of ?InitializeAppIdentity@TileHelper@CreativeFramework@@MEAAXXZ @ 0x1802DF750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800C6690 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall CreativeFramework::TileHelper::InitializeAppIdentity(CreativeFramework::TileHelper *this)
{
  unsigned __int32 v2; // eax
  int ApplicationInformation; // eax
  UINT32 applicationUserModelIdLength[4]; // [rsp+20h] [rbp-138h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+30h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  memset_0(applicationUserModelId, 0, 0x104uLL);
  applicationUserModelIdLength[0] = 130;
  v2 = FormatApplicationUserModelId(
         L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy",
         L"App",
         applicationUserModelIdLength,
         applicationUserModelId);
  if ( v2 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x4F,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)v2);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  ApplicationInformation = VE_CreateApplicationInformation(applicationUserModelId, (char *)this + 40);
  if ( ApplicationInformation < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)ApplicationInformation);
    __debugbreak();
  }
}
