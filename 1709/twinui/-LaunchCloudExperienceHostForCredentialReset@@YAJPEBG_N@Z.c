/*
 * XREFs of ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x18049FF70
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x18033DC8C (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x18049F48C (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x1804A0314 (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchCloudExperienceHostForCredentialReset(const wchar_t *uriArgument, bool perUserScenario)
{
  const wchar_t *v3; // rax
  HRESULT v4; // eax
  const wchar_t *v5; // rdx
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostAppManager> hostAppManager; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *appArgument; // [rsp+50h] [rbp+18h] BYREF

  hostAppManager.ptr_ = 0LL;
  v3 = L"ms-cxh://FRX";
  if ( uriArgument )
    v3 = uriArgument;
  appArgument = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hostAppManager);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CredentialResetHostAppManager,IHostAppManager,unsigned short const * &>(
         &hostAppManager.ptr_,
         &appArgument);
  v7 = v4;
  if ( v4 >= 0 )
  {
    v4 = _LaunchCloudExperienceHostModalForCredentialReset(hostAppManager.ptr_, v5, v6, perUserScenario);
    v7 = v4;
    if ( v4 >= 0 )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v8 = 333;
  }
  else
  {
    v8 = 332;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v4);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hostAppManager);
  return v7;
}
