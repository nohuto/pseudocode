/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A19A8
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A2660 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800E29A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___ @ 0x18019CAB8 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--ThemeOperation.c)
 *     _lambda_a98d849a974e878ad8b9eed2b7837d35_::operator() @ 0x18019D0E8 (_lambda_a98d849a974e878ad8b9eed2b7837d35_--operator().c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18019F790 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18019F7EC (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A00F8 (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A0188 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A02DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A17E0 (-SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x1801A18B8 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        SystemSettings::Personalization::ThemeHelper *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPCWCH lpString1)
{
  UINT v6; // r12d
  __int64 v8; // rbx
  char v9; // r14
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  struct wil::ThreadErrorContext *v18; // r8
  int v19; // r12d
  char v20; // si
  int v21; // eax
  size_t *v22; // r8
  _WORD *v23; // rsi
  int v24; // eax
  int v26; // [rsp+38h] [rbp-41h] BYREF
  int v27; // [rsp+3Ch] [rbp-3Dh] BYREF
  unsigned int *v28; // [rsp+40h] [rbp-39h] BYREF
  SystemSettings::Personalization::ThemeHelper *v29; // [rsp+48h] [rbp-31h] BYREF
  unsigned int *v30; // [rsp+50h] [rbp-29h] BYREF
  int v31[2]; // [rsp+58h] [rbp-21h] BYREF
  int v32; // [rsp+64h] [rbp-15h]
  unsigned int v33[2]; // [rsp+68h] [rbp-11h] BYREF
  const char *v34; // [rsp+70h] [rbp-9h]
  __int64 v35; // [rsp+78h] [rbp-1h]
  __int16 v36; // [rsp+80h] [rbp+7h]
  __int64 v37; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v37 = -2LL;
  v6 = a3;
  v8 = 0LL;
  v9 = 0;
  switch ( a3 )
  {
    case 0x1Au:
      if ( !a4 && !*((_BYTE *)this + 740) && CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) == 2 )
      {
        v10 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            941LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v10);
        return v8;
      }
      return DefWindowProcW(a2, v6, a4, (LPARAM)lpString1);
    case 0x402u:
      if ( a4 )
        return DefWindowProcW(a2, v6, a4, (LPARAM)lpString1);
      if ( *((_BYTE *)this + 740) || (unsigned __int64)lpString1 - 1 > 4 )
      {
LABEL_33:
        if ( lpString1 == (LPCWCH)6 )
        {
          if ( !*((_BYTE *)this + 743) )
            *((_BYTE *)this + 743) = 1;
          v9 = 1;
        }
        else if ( lpString1 == (LPCWCH)7 )
        {
          if ( !*((_BYTE *)this + 744) )
            *((_BYTE *)this + 744) = 1;
          return v8;
        }
LABEL_67:
        if ( v9 )
          return v8;
        return DefWindowProcW(a2, v6, a4, (LPARAM)lpString1);
      }
      switch ( (_DWORD)lpString1 )
      {
        case 1:
          v13 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(this);
          v16 = retaddr;
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              955LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v13);
          v29 = this;
          *(_QWORD *)v33 = retaddr;
          v34 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
          v35 = 0LL;
          v36 = 957;
          wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService((__int64)v16, v14, v15);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v31);
          v17 = lambda_a98d849a974e878ad8b9eed2b7837d35_::operator()(&v29);
          v19 = v17;
          if ( v17 < 0 )
            wil::details::ReportFeatureError((wil::details *)(unsigned int)v17, (__int64)v31, v18, (__int64)v33);
          if ( *(_QWORD *)v31 )
            *(_DWORD *)(*(_QWORD *)v31 + 16LL) = v32;
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              970LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v19);
          v6 = a3;
          goto LABEL_32;
        case 2:
          v26 = 3;
          v28 = (unsigned int *)&v26;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___(
            0LL,
            &v28);
          goto LABEL_32;
        case 3:
          *(_WORD *)((char *)this + 743) = 0;
          goto LABEL_32;
        case 4:
          v11 = SystemSettings::Personalization::ThemeHelper::SyncThemeChange((SystemSettings::Personalization::ThemeHelper *)(unsigned int)((_DWORD)lpString1 - 4));
          if ( v11 >= 0 )
            goto LABEL_32;
          v12 = 990LL;
          break;
        case 5:
          v11 = SystemSettings::Personalization::ThemeHelper::ReloadThemes(this);
          if ( v11 >= 0 )
            goto LABEL_32;
          v12 = 995LL;
          break;
        default:
          goto LABEL_33;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v11);
LABEL_32:
      v9 = 1;
      goto LABEL_33;
    case 0x401u:
      v20 = 1;
      *((_BYTE *)this + 743) |= a4 == 1;
      *((_BYTE *)this + 744) |= a4 == 0;
      if ( a4 != 1 || *((_BYTE *)this + 741) )
      {
        if ( a4 )
        {
LABEL_51:
          if ( a4 == 1 )
            v20 = 0;
          goto LABEL_53;
        }
        if ( *((_BYTE *)this + 742) )
        {
LABEL_53:
          *((_BYTE *)this + 741) &= v20;
          *((_BYTE *)this + 742) &= a4 != 0;
          *((_BYTE *)this + 745) = 0;
          goto LABEL_67;
        }
      }
      if ( *((_BYTE *)this + 745) )
      {
        v27 = 3;
        v30 = (unsigned int *)&v27;
        SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___(
          (PSRWLOCK)this,
          &v30);
      }
      else if ( !*((_BYTE *)this + 740) )
      {
        v21 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1044LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v21);
      }
      v9 = 1;
      goto LABEL_51;
  }
  if ( a3 != 74 )
  {
    if ( a3 == 1035 )
    {
      *((_BYTE *)this + 748) = 0;
      *((_BYTE *)this + 740) = 1;
      ThemeSettingsTelemetry::ThemeDownloadedAndApplied((__int64)this);
      v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD, _DWORD))(**((_QWORD **)this + 23) + 160LL))(
              *((_QWORD *)this + 23),
              0LL,
              (char *)this + 208,
              0LL,
              0);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1078LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v24);
      *((_BYTE *)this + 740) = 0;
      return DefWindowProcW(a2, v6, a4, (LPARAM)lpString1);
    }
    if ( a3 != 2 )
      return DefWindowProcW(a2, v6, a4, (LPARAM)lpString1);
    PostQuitMessage(0);
    goto LABEL_67;
  }
  if ( *(_QWORD *)lpString1 )
    return DefWindowProcW(a2, v6, a4, (LPARAM)lpString1);
  v22 = (size_t *)*((_QWORD *)lpString1 + 2);
  if ( !v22 )
    return DefWindowProcW(a2, v6, a4, (LPARAM)lpString1);
  v23 = (_WORD *)((char *)this + 208);
  if ( (int)StringCchCopyW((unsigned __int16 *)this + 104, 0x104uLL, v22) >= 0 && *v23 )
    PostMessageW(*((HWND *)this + 25), 0x40Bu, 0LL, 0LL);
  return 1LL;
}
