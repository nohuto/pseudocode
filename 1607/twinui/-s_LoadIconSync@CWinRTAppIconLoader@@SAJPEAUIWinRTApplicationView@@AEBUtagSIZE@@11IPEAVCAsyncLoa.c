/*
 * XREFs of ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x1800642B4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180062430 (-Run@-$CTaskWrapper@V_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800632B0 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWinRTAppIconLoader::s_LoadIconSync(
        struct IWinRTApplicationView *a1,
        const struct tagSIZE *a2,
        const struct tagSIZE *a3,
        const struct tagSIZE *a4,
        struct tagSIZE a5,
        struct tagSIZE *a6)
{
  __int64 (__fastcall *v10)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **); // rax
  int Application; // eax
  unsigned int v12; // ebx
  CImmersiveApp *v13; // rbx
  __int64 (__fastcall *v14)(CImmersiveApp *__hidden, unsigned __int16 **); // rax
  int ApplicationId; // eax
  int ImmersiveIcon; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  struct tagSIZE v20; // [rsp+20h] [rbp-40h]
  ImmersiveIcons *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  CImmersiveApp *v25; // [rsp+80h] [rbp+20h] BYREF

  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v10 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **))(*(_QWORD *)a1 + 24LL);
  if ( v10 == CWinRTApplicationView::GetApplication )
    Application = CWinRTApplicationView::GetApplication(a1, &v25);
  else
    Application = v10(a1, &v25);
  v12 = Application;
  if ( Application < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      (const char *)(unsigned int)Application,
      v20.cx);
    goto LABEL_9;
  }
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v13 = v25;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
  v22 = -1LL;
  v23 = -1LL;
  v14 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, unsigned __int16 **))(*(_QWORD *)v13 + 32LL);
  if ( v14 == CImmersiveApp::GetApplicationId )
    ApplicationId = CImmersiveApp::GetApplicationId(v13, (unsigned __int16 **)&v21);
  else
    ApplicationId = v14(v13, (unsigned __int16 **)&v21);
  v12 = ApplicationId;
  if ( ApplicationId < 0 )
  {
    v18 = (unsigned int)ApplicationId;
    v19 = 76LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      (const char *)v18,
      v20.cx);
    goto LABEL_8;
  }
  LOBYTE(v20.cx) = 1;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    *(ImmersiveIcons **)a2,
                    *a3,
                    *a4,
                    (struct tagSIZE)(unsigned int)a5.cx,
                    v20,
                    v21,
                    a6 + 2);
  v12 = ImmersiveIcon;
  if ( ImmersiveIcon < 0 )
  {
    v18 = (unsigned int)ImmersiveIcon;
    v19 = 77LL;
    goto LABEL_15;
  }
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return v12;
}
