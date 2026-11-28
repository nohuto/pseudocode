/*
 * XREFs of ?ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z @ 0x1801022F0
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154200 (-Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801542E0 (-Invoke@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1800FE6BC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 */

__int64 __fastcall CIMECommonLogic::ExecuteImeModule(
        CIMECommonLogic *this,
        HWND a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        void **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  CLauncherUIMode *v10; // rbx
  CLauncherUIMode *v12; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+28h] [rbp-D8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Destination[23]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v16[482]; // [rsp+CEh] [rbp-32h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wcscpy(Destination, L"%systemroot%\\system32\\");
  memset_0(v16, 0, 0x1DAuLL);
  if ( wcscat_s(Destination, 0x104uLL, a3)
    || !(unsigned int)SHExpandEnvironmentStringsW(Destination, Destination, 260LL) )
  {
    v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    v12 = 0LL;
    v13 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v12, &v13);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = v12;
      *((_QWORD *)v10 + 18) = MonitorFromWindow(a2, 1u);
      *((_DWORD *)v10 + 30) |= 0x20u;
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 201326656;
      pExecInfo.lpFile = (LPCWSTR)Destination;
      pExecInfo.lpParameters = a4;
      pExecInfo.nShow = 5;
      if ( v12 )
        pExecInfo.hInstApp = (HINSTANCE)((char *)v12 + 32);
      else
        pExecInfo.hInstApp = 0LL;
      ShellExecuteExW(&pExecInfo);
      if ( pExecInfo.hProcess )
      {
        if ( a5 )
          *a5 = pExecInfo.hProcess;
        v9 = 0;
      }
      else
      {
        v9 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3FB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
          (const char *)0x80004005LL);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3EE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  return v9;
}
