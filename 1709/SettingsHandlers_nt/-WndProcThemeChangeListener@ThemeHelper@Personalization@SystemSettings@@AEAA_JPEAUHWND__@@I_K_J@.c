/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180177500
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180178260 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800C9274 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___ @ 0x180172958 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--ThemeOperation.c)
 *     _lambda_188167810a234d8e4ceae64e0c14a59a_::operator() @ 0x180172D68 (_lambda_188167810a234d8e4ceae64e0c14a59a_--operator().c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801752B0 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017530C (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180175C38 (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180175CC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180175E1C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180177338 (-SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180177410 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        SystemSettings::Personalization::ThemeHelper *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPCWCH lpString1)
{
  HWND v7; // r12
  __int64 v9; // rbx
  char v10; // si
  LPCWCH v11; // r14
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  wil::details::in1diag3 *v18; // rcx
  int v19; // eax
  struct wil::ThreadErrorContext *v20; // r8
  int v21; // r12d
  int v22; // eax
  size_t *v23; // r8
  _WORD *v24; // rsi
  int v25; // eax
  int v27; // [rsp+38h] [rbp-41h] BYREF
  unsigned int *v28; // [rsp+40h] [rbp-39h] BYREF
  SystemSettings::Personalization::ThemeHelper *v29; // [rsp+48h] [rbp-31h] BYREF
  unsigned int *v30[2]; // [rsp+50h] [rbp-29h] BYREF
  int v31[2]; // [rsp+60h] [rbp-19h] BYREF
  int v32; // [rsp+6Ch] [rbp-Dh]
  unsigned int v33[2]; // [rsp+70h] [rbp-9h] BYREF
  const char *v34; // [rsp+78h] [rbp-1h]
  __int64 v35; // [rsp+80h] [rbp+7h]
  __int16 v36; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]
  int v39; // [rsp+E8h] [rbp+6Fh] BYREF

  v30[1] = (unsigned int *)-2LL;
  v7 = hWnd;
  v9 = 0LL;
  v10 = 0;
  v11 = lpString1;
  switch ( Msg )
  {
    case 0x1Au:
      if ( !wParam && !*((_BYTE *)this + 740) && CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) == 2 )
      {
        v12 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            946LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v12);
        return v9;
      }
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
    case 0x402u:
      if ( wParam )
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
      if ( *((_BYTE *)this + 740) || (__int64)lpString1 < 1 || (__int64)lpString1 > 5 )
      {
LABEL_33:
        if ( v11 == (LPCWCH)6 )
        {
          if ( !*((_BYTE *)this + 743) )
            *((_BYTE *)this + 743) = 1;
          v10 = 1;
        }
        else if ( v11 == (LPCWCH)7 )
        {
          if ( !*((_BYTE *)this + 744) )
            *((_BYTE *)this + 744) = 1;
          return v9;
        }
LABEL_65:
        if ( v10 )
          return v9;
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
      }
      switch ( (_DWORD)lpString1 )
      {
        case 1:
          v15 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(this);
          v18 = retaddr;
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              960LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v15);
          v29 = this;
          *(_QWORD *)v33 = retaddr;
          v34 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
          v35 = 0LL;
          v36 = 962;
          wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService((__int64)v18, v16, v17);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v31);
          v19 = lambda_188167810a234d8e4ceae64e0c14a59a_::operator()(&v29);
          v21 = v19;
          if ( v19 < 0 )
            wil::details::ReportFeatureError((wil::details *)(unsigned int)v19, (__int64)v31, v20, (__int64)v33);
          if ( *(_QWORD *)v31 )
            *(_DWORD *)(*(_QWORD *)v31 + 16LL) = v32;
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              975LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v21);
          v7 = hWnd;
          goto LABEL_32;
        case 2:
          v39 = 3;
          v28 = (unsigned int *)&v39;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___(
            0LL,
            &v28);
          goto LABEL_32;
        case 3:
          *(_WORD *)((char *)this + 743) = 0;
          goto LABEL_32;
        case 4:
          v13 = SystemSettings::Personalization::ThemeHelper::SyncThemeChange((SystemSettings::Personalization::ThemeHelper *)(unsigned int)((_DWORD)lpString1 - 4));
          if ( v13 >= 0 )
            goto LABEL_32;
          v14 = 995LL;
          break;
        default:
          v13 = SystemSettings::Personalization::ThemeHelper::ReloadThemes(this);
          if ( v13 >= 0 )
          {
LABEL_32:
            v10 = 1;
            goto LABEL_33;
          }
          v14 = 1000LL;
          break;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_32;
    case 0x401u:
      *((_BYTE *)this + 743) |= wParam == 1;
      *((_BYTE *)this + 744) |= wParam == 0;
      if ( wParam == 1 && !*((_BYTE *)this + 741) || !wParam && !*((_BYTE *)this + 742) )
      {
        if ( *((_BYTE *)this + 745) )
        {
          v27 = 3;
          v30[0] = (unsigned int *)&v27;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___(
            (PSRWLOCK)this,
            v30);
        }
        else if ( !*((_BYTE *)this + 740) )
        {
          v22 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1049LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v22);
        }
        v10 = 1;
      }
      *((_BYTE *)this + 741) &= wParam != 1;
      *((_BYTE *)this + 742) &= wParam != 0;
      *((_BYTE *)this + 745) = 0;
      goto LABEL_65;
  }
  if ( Msg != 74 )
  {
    if ( Msg == 1035 )
    {
      *((_BYTE *)this + 748) = 0;
      *((_BYTE *)this + 740) = 1;
      ThemeSettingsTelemetry::ThemeDownloadedAndApplied((__int64)this);
      v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD, _DWORD))(**((_QWORD **)this + 23) + 160LL))(
              *((_QWORD *)this + 23),
              0LL,
              (char *)this + 208,
              0LL,
              0);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1083LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v25);
      *((_BYTE *)this + 740) = 0;
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
    }
    if ( Msg != 2 )
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
    PostQuitMessage(0);
    goto LABEL_65;
  }
  if ( *(_QWORD *)lpString1 )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
  v23 = (size_t *)*((_QWORD *)lpString1 + 2);
  if ( !v23 )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
  v24 = (_WORD *)((char *)this + 208);
  if ( (int)StringCchCopyW((unsigned __int16 *)this + 104, 0x104uLL, v23) >= 0 && *v24 )
    PostMessageW(*((HWND *)this + 25), 0x40Bu, 0LL, 0LL);
  return 1LL;
}
