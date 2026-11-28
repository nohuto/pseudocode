/*
 * XREFs of ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E5080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180185FF8 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x1801DE470 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801E3A64 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::SetValue(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdi
  const WCHAR *StringRawBuffer; // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const struct _TlgProvider_t *v14; // rcx
  const struct _TlgProvider_t *v15; // rcx
  int v16; // eax
  int v18; // [rsp+30h] [rbp-49h] BYREF
  int v19; // [rsp+38h] [rbp-41h] BYREF
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v21; // [rsp+48h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-29h] BYREF
  int *v23; // [rsp+70h] [rbp-9h]
  int v24; // [rsp+78h] [rbp-1h]
  int v25; // [rsp+7Ch] [rbp+3h]
  int *v26; // [rsp+80h] [rbp+7h]
  int v27; // [rsp+88h] [rbp+Fh]
  int v28; // [rsp+8Ch] [rbp+13h]

  LODWORD(v4) = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this);
  if ( (int)v4 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    v5 = *(_QWORD *)a2;
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v5 + 152))(a2, &string);
    v4 = v6;
    if ( v6 < 0 )
    {
LABEL_33:
      WindowsDeleteString(string);
      return (unsigned int)v4;
    }
    v8 = 0LL;
    v19 = 3;
    while ( v4 >= 0 && (unsigned int)v8 < 3 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v8 + 29), -1, StringRawBuffer, -1, 0) == 2 )
      {
        v19 = v8;
        goto LABEL_10;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    LODWORD(v8) = v19;
LABEL_10:
    if ( (unsigned int)v8 >= 3 )
    {
      LODWORD(v4) = -2147467259;
      goto LABEL_33;
    }
    LODWORD(v4) = 0;
    if ( !(_DWORD)v8 )
    {
      v18 = 1;
      v10 = _RegSetKeyValue(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\PlayToReceiver",
              L"AutoEnabled",
              4u,
              (BYTE *)&v18,
              4u);
      LODWORD(v4) = v10;
      if ( v10 > 0 )
        LODWORD(v4) = (unsigned __int16)v10 | 0x80070000;
      if ( (int)v4 < 0 )
      {
        LODWORD(v8) = v19;
      }
      else
      {
        v18 = 1;
        v11 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"NetworkQualificationEnabled",
                4u,
                (BYTE *)&v18,
                4u);
        LODWORD(v8) = v19;
        LODWORD(v4) = v11;
        if ( v11 > 0 )
          LODWORD(v4) = (unsigned __int16)v11 | 0x80070000;
      }
    }
    if ( (_DWORD)v8 == 1 )
    {
      v18 = 1;
    }
    else
    {
      if ( (_DWORD)v8 != 2 )
      {
LABEL_28:
        v14 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                           v7,
                                                           (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                             + 1);
        if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(v14, 0x400000000000uLL) )
        {
          v16 = *((_DWORD *)this + 77);
          v25 = 0;
          v28 = 0;
          v18 = v16;
          v23 = &v18;
          v26 = &v19;
          v24 = 4;
          v27 = 4;
          TlgWrite(v15, &unk_180331A12, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        *((_DWORD *)this + 77) = v19;
        if ( (int)v4 >= 0 )
        {
          v18 = 0;
          v21 = (unsigned int *)&v18;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
            (__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
            &v21);
        }
        goto LABEL_33;
      }
      v18 = 0;
    }
    v12 = _RegSetKeyValue(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\PlayToReceiver",
            L"AutoEnabled",
            4u,
            (BYTE *)&v18,
            4u);
    LODWORD(v4) = v12;
    if ( v12 > 0 )
      LODWORD(v4) = (unsigned __int16)v12 | 0x80070000;
    if ( (int)v4 >= 0 )
    {
      v18 = 0;
      v13 = _RegSetKeyValue(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\MiracastReceiver",
              L"NetworkQualificationEnabled",
              4u,
              (BYTE *)&v18,
              4u);
      LODWORD(v4) = v13;
      if ( v13 > 0 )
        LODWORD(v4) = (unsigned __int16)v13 | 0x80070000;
    }
    goto LABEL_28;
  }
  return (unsigned int)v4;
}
