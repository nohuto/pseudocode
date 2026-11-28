/*
 * XREFs of BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18027D2A0
 * Callers:
 *     ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180261EF8 (-RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$MakeAndInitialize@VCSampleTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180262000 (--$MakeAndInitialize@VCSampleTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider.c)
 *     ?RuntimeClassInitialize@CNetworkExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180268DE8 (-RuntimeClassInitialize@CNetworkExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1802691D8 (-RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z @ 0x180279C5C (--$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@.c)
 */

__int64 __fastcall BaseTrayFlyoutExperienceManager_CreateInstance(
        IServiceProvider *psp,
        wchar_t *pszShellExperienceId,
        IInspectable **result)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IServiceProvider *arg1; // [rsp+30h] [rbp+8h] BYREF
  wchar_t *arg2; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+40h] [rbp+18h] BYREF

  arg2 = pszShellExperienceId;
  arg1 = psp;
  *result = 0LL;
  object.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
         &object.ptr_,
         &arg1,
         (const wchar_t **)&arg2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&object);
    v5 = 0;
    *result = object.ptr_;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x399u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  return v5;
}
