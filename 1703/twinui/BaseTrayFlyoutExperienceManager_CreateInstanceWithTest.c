/*
 * XREFs of BaseTrayFlyoutExperienceManager_CreateInstanceWithTest @ 0x18027D32C
 * Callers:
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1802619E4 (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG2@Z @ 0x180279D68 (--$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServ_ea_180279D68.c)
 */

__int64 __fastcall BaseTrayFlyoutExperienceManager_CreateInstanceWithTest(
        IServiceProvider *psp,
        const wchar_t *result,
        const wchar_t *a3,
        IInspectable **pszShellExperienceId)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  const wchar_t *pszTestAumid; // [rsp+20h] [rbp-10h] BYREF
  const wchar_t *pszShellExperienceIda; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  IServiceProvider *arg1; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+50h] [rbp+20h] BYREF

  arg1 = psp;
  *pszShellExperienceId = 0LL;
  object.ptr_ = 0LL;
  pszTestAumid = L"ClockExperienceHostVS_ccv6fwk6gx0xp!App";
  pszShellExperienceIda = L"Windows.Internal.ShellExperience.TrayClockFlyout";
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,unsigned short const * &>(
         &object.ptr_,
         &arg1,
         &pszShellExperienceIda,
         &pszTestAumid);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&object);
    v6 = 0;
    *pszShellExperienceId = object.ptr_;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3A1u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  return v6;
}
