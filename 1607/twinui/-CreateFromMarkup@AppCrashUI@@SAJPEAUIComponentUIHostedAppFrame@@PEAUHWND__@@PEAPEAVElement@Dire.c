/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180482B38
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18048121C (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x180482424 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180482798 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1805742A0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18058EE2C (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        struct IComponentUIHostedAppFrame *a1,
        HWND a2,
        struct DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rdi
  unsigned int LastError; // ebx
  int v9; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  struct DirectUI::Element *v14; // rbx
  struct DirectUI::Element *v16; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-31h] BYREF
  DirectUI::Element *v18; // [rsp+48h] [rbp-29h] BYREF
  __int128 v19; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-11h] BYREF
  char v21; // [rsp+70h] [rbp-1h]
  __int64 v22; // [rsp+78h] [rbp+7h]
  struct DirectUI::Element *v23; // [rsp+80h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v22 = -2LL;
  *a3 = 0LL;
  v6 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0x100);
  v7 = v6;
  *(_QWORD *)&v19 = v6;
  if ( v6 )
  {
    v18 = v6;
    DirectUI::HWNDElement::HWNDElement(v6);
    *(_QWORD *)v7 = &AppCrashUI::`vftable';
    *((_QWORD *)v7 + 31) = 0LL;
  }
  v16 = v7;
  if ( v7 )
  {
    v18 = v7;
    v9 = DirectUI::HWNDElement::Initialize(v16, a2, 1, 0, 0LL, 0LL);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 44LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        (const char *)(unsigned int)v9);
LABEL_24:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&v18);
      return LastError;
    }
    v9 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_appCrashUIResourceManager,
           L"AppCrashUI",
           v16,
           0LL,
           &v17,
           &v23);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 49LL;
      goto LABEL_9;
    }
    *(_QWORD *)&v19 = &v16;
    *((_QWORD *)&v19 + 1) = &v17;
    wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v20, &v19);
    if ( !GetWindowRect(a2, &Rect) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3A,
                    (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                    v11);
      goto LABEL_22;
    }
    v12 = DUI_SetSize(v16, Rect.right - Rect.left, Rect.bottom - Rect.top);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v14 = v16;
      if ( *((struct IComponentUIHostedAppFrame **)v16 + 31) != a1 )
      {
        if ( a1 )
          (*(void (__fastcall **)(struct IComponentUIHostedAppFrame *))(*(_QWORD *)a1 + 8LL))(a1);
        *(_QWORD *)&v19 = *((_QWORD *)v14 + 31);
        *((_QWORD *)v14 + 31) = a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        v14 = v16;
      }
      v12 = AppCrashUI::ConfigureCrashText((IUnknown **)v14);
      LastError = v12;
      if ( v12 >= 0 )
      {
        v18 = 0LL;
        *a3 = v7;
        LastError = 0;
LABEL_22:
        if ( v21 )
        {
          v21 = 0;
          DirectUI::Element::EndDefer(*(DirectUI::Element **)v20[0], *(_DWORD *)v20[1]);
        }
        goto LABEL_24;
      }
      v13 = 65LL;
    }
    else
    {
      v13 = 59LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_22;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
    (const char *)0x8007000ELL);
  return LastError;
}
