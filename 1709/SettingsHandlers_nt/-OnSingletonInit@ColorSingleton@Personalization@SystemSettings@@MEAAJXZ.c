/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180170B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B1FB4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IEventHandler@PEAUIInspectable@@@Fo.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180170900 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180170944 (--$GetActivationFactory@V-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Founda.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v2; // r14
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // r14
  _OWORD *v8; // rbx
  _OWORD *v9; // rax
  _OWORD *v10; // rdi
  HSTRING v11[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 168);
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(v11, L"ApplicationTheme.AppThemeAPI");
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>>(*v3, v2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *v2;
    v11[0] = (HSTRING)this;
    v11[1] = (HSTRING)SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged;
    v8 = 0LL;
    v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>((__int64)v9);
      v10[1] = *(_OWORD *)v11;
      *(_QWORD *)v10 = off_18027A768;
      v8 = v10;
    }
    v11[0] = (HSTRING)v8;
    (*(void (__fastcall **)(__int64, _OWORD *, char *))(*(_QWORD *)v7 + 80LL))(v7, v8, (char *)this + 176);
    if ( v8 )
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
