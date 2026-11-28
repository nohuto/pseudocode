/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18019ACA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18019A848 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalization@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVColorSingleton@Personalization@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z @ 0x18019A88C (--$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalizat.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019A8E0 (--$GetActivationFactory@V-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Founda.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v2; // rsi
  __int64 *v3; // rax
  int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11[1] = -2LL;
  v2 = (__int64 *)((char *)this + 168);
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&v12, L"ApplicationTheme.AppThemeAPI");
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>>(*v3, v2);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = *v2;
    v9 = Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::Personalization::ColorSingleton,IInspectable *,IInspectable *>(
           v11,
           (__int64)this,
           v5);
    (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v8 + 80LL))(v8, *v9, (char *)this + 176);
    v10 = v11[0];
    if ( v11[0] )
    {
      v11[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
}
