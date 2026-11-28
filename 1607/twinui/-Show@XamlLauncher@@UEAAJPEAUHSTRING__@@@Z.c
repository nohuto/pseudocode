/*
 * XREFs of ?Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z @ 0x18004E9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIImmersiveLauncherCortana@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherCortana@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003E308 (--$As@UIImmersiveLauncherCortana@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?ShouldLaunchCortanaOnPPI@XamlLauncher@@AEAA_NPEAUHSTRING__@@@Z @ 0x18004E874 (-ShouldLaunchCortanaOnPPI@XamlLauncher@@AEAA_NPEAUHSTRING__@@@Z.c)
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18004F290 (-Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::Show(XamlLauncher *this, HSTRING a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(XamlLauncherState *__hidden, HSTRING); // rax
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  XamlLauncherState *v13; // [rsp+50h] [rbp+18h] BYREF

  if ( !XamlLauncher::ShouldLaunchCortanaOnPPI(this, a2) )
  {
    ShellExecuteW(0LL, L"open", L"https://www.bing.com/", 0LL, 0LL, 1);
    return 0LL;
  }
  if ( !*((_QWORD *)this + 25) )
    return 2147943568LL;
  v13 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IImmersiveLauncherCortana>((_QWORD *)this + 25, (__int64 *)&v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 728LL;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, HSTRING))(*(_QWORD *)v13 + 32LL);
    if ( v6 == XamlLauncherState::Show )
      v7 = XamlLauncherState::Show(v13, a2);
    else
      v7 = v6(v13, a2);
    v5 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      return 0LL;
    }
    v9 = (unsigned int)v7;
    v10 = 729LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)v9,
    v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v5;
}
