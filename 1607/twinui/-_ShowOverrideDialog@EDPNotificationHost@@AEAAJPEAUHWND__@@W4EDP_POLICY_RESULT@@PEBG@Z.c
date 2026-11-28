/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1804BEEA4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804BE5C0 (-Run@-$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_36ae69ff7e5cd358d1106582245f13d7_::operator() @ 0x1804BE0F4 (_lambda_36ae69ff7e5cd358d1106582245f13d7_--operator().c)
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJPEBGW4EDP_POLICY_RESULT@@0@Z @ 0x1804BE9E8 (-_CreateDialog@EDPNotificationHost@@AEAAJPEBGW4EDP_POLICY_RESULT@@0@Z.c)
 */

__int64 __fastcall EDPNotificationHost::_ShowOverrideDialog(
        __int64 a1,
        HWND Ancestor,
        int a3,
        const unsigned __int16 *a4)
{
  HRESULT PrimaryIdentities; // eax
  int v10; // ebx
  __int64 v11; // rdx
  HMONITOR v12; // rax
  HMONITOR v13; // rbx
  _QWORD *v14; // rsi
  LPVOID v15; // rbx
  LPVOID v16; // rbx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r9
  int Dialog; // eax
  char v21; // bl
  unsigned int v22; // ecx
  LPVOID ppv; // [rsp+30h] [rbp-79h] BYREF
  int v24; // [rsp+38h] [rbp-71h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-69h] BYREF
  MSG Msg; // [rsp+48h] [rbp-61h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-31h] BYREF
  tagMONITORINFO mi; // [rsp+88h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( a3 == 1 )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PrimaryIdentities = CoCreateInstance(
                        &CLSID_PopupWindowFactory,
                        0LL,
                        1u,
                        &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                        &ppv);
  v10 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    v11 = 193LL;
LABEL_20:
    v17 = (unsigned int)PrimaryIdentities;
    goto LABEL_21;
  }
  if ( Ancestor == GetDesktopWindow() )
    Ancestor = 0LL;
  PrimaryIdentities = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4097LL);
  v10 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    v11 = 203LL;
    goto LABEL_20;
  }
  PrimaryIdentities = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, 0LL);
  v10 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    v11 = 204LL;
    goto LABEL_20;
  }
  if ( Ancestor )
  {
    Ancestor = GetAncestor(Ancestor, 2u);
    GetWindowRect(Ancestor, &Rect);
  }
  else
  {
    v12 = MonitorFromWindow(0LL, 1u);
    mi.cbSize = 40;
    v13 = v12;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    GetMonitorInfoW(v13, &mi);
    Rect = mi.rcMonitor;
  }
  v14 = (_QWORD *)(a1 + 120);
  v15 = ppv;
  Rect.top = (Rect.top + Rect.bottom) / 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 120));
  v10 = (*(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, __int64))(*(_QWORD *)v15 + 48LL))(
          v15,
          Ancestor,
          &Rect,
          1LL,
          a1 + 120);
  if ( v10 == -2147220503 )
  {
    v16 = ppv;
    Ancestor = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 120));
    v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, tagRECT *, __int64, __int64))(*(_QWORD *)v16 + 48LL))(
            v16,
            0LL,
            &Rect,
            1LL,
            a1 + 120);
  }
  if ( v10 >= 0 )
  {
    PrimaryIdentities = EdpGetPrimaryIdentities(&v25, &v24);
    v10 = PrimaryIdentities;
    if ( PrimaryIdentities < 0 )
    {
      v11 = 241LL;
      goto LABEL_20;
    }
    *(_QWORD *)&mi.cbSize = &v24;
    *(_QWORD *)&mi.rcMonitor.top = &v25;
    if ( v24 == 1 )
    {
      Dialog = EDPNotificationHost::_CreateDialog(a1, *v25, a3, a4);
      v10 = Dialog;
      if ( Dialog >= 0 )
      {
        Dialog = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 272LL))(*v14);
        v10 = Dialog;
        if ( Dialog >= 0 )
        {
          if ( !Ancestor || (v21 = 1, EnableWindow(Ancestor, 0)) )
            v21 = 0;
          while ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
          if ( v21 )
            EnableWindow(Ancestor, 1);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 296LL))(*v14);
          v22 = *(_DWORD *)(a1 + 128) - 12423;
          *(_DWORD *)(a1 + 128) = 12421;
          v10 = v22 > 1;
          goto LABEL_38;
        }
        v18 = 256LL;
      }
      else
      {
        v18 = 254LL;
      }
      v19 = (unsigned int)Dialog;
    }
    else
    {
      v10 = -2147024809;
      v18 = 252LL;
      v19 = 2147942487LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)v19);
LABEL_38:
    LOBYTE(mi.rcMonitor.bottom) = 0;
    lambda_36ae69ff7e5cd358d1106582245f13d7_::operator()((__int64)&mi);
    goto LABEL_39;
  }
  v17 = (unsigned int)v10;
  v11 = 234LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)v17);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
