/*
 * XREFs of ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B89D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x180077C98 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x18015D978 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801B75A0 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::SetValue(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 i; // rdi
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  int v16; // [rsp+38h] [rbp-49h] BYREF
  int v17; // [rsp+40h] [rbp-41h] BYREF
  HSTRING string; // [rsp+48h] [rbp-39h] BYREF
  unsigned int *v19[3]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp-19h] BYREF
  int *v21; // [rsp+88h] [rbp+7h]
  int v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+94h] [rbp+13h]
  int *v24; // [rsp+98h] [rbp+17h]
  int v25; // [rsp+A0h] [rbp+1Fh]
  int v26; // [rsp+A4h] [rbp+23h]

  v19[1] = (unsigned int *)-2LL;
  LODWORD(v4) = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this);
  if ( (int)v4 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
           a2,
           &string);
    v4 = v5;
    if ( v5 < 0 )
    {
LABEL_33:
      WindowsDeleteString(string);
      return (unsigned int)v4;
    }
    v17 = 3;
    for ( i = 0LL; v4 >= 0 && (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 31), -1, StringRawBuffer, -1, 0) == 2 )
      {
        v17 = i;
        goto LABEL_10;
      }
    }
    LODWORD(i) = v17;
LABEL_10:
    if ( (unsigned int)i >= 3 )
    {
      LODWORD(v4) = -2147467259;
      goto LABEL_33;
    }
    LODWORD(v4) = 0;
    if ( !(_DWORD)i )
    {
      v16 = 1;
      v9 = _RegSetKeyValue(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\PlayToReceiver",
             L"AutoEnabled",
             4u,
             (BYTE *)&v16,
             4u);
      LODWORD(v4) = v9;
      if ( v9 > 0 )
        LODWORD(v4) = (unsigned __int16)v9 | 0x80070000;
      if ( (int)v4 < 0 )
      {
        LODWORD(i) = v17;
      }
      else
      {
        v16 = 1;
        v10 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"NetworkQualificationEnabled",
                4u,
                (BYTE *)&v16,
                4u);
        LODWORD(v4) = v10;
        LODWORD(i) = v17;
        if ( v10 > 0 )
          LODWORD(v4) = (unsigned __int16)v10 | 0x80070000;
      }
    }
    if ( (_DWORD)i == 1 )
    {
      v16 = 1;
    }
    else
    {
      if ( (_DWORD)i != 2 )
      {
LABEL_28:
        v13 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                           v6,
                                                           (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                             + 1);
        if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x400000000000uLL) )
        {
          v16 = *((_DWORD *)this + 81);
          v21 = &v16;
          v22 = 4;
          v23 = 0;
          v24 = &v17;
          v25 = 4;
          v26 = 0;
          TlgWrite(v14, &unk_1802FF152, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v20);
        }
        *((_DWORD *)this + 81) = v17;
        if ( (int)v4 >= 0 )
        {
          v16 = 0;
          v19[0] = (unsigned int *)&v16;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
            (__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
            v19);
        }
        goto LABEL_33;
      }
      v16 = 0;
    }
    v11 = _RegSetKeyValue(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\PlayToReceiver",
            L"AutoEnabled",
            4u,
            (BYTE *)&v16,
            4u);
    LODWORD(v4) = v11;
    if ( v11 > 0 )
      LODWORD(v4) = (unsigned __int16)v11 | 0x80070000;
    if ( (int)v4 >= 0 )
    {
      v16 = 0;
      v12 = _RegSetKeyValue(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\MiracastReceiver",
              L"NetworkQualificationEnabled",
              4u,
              (BYTE *)&v16,
              4u);
      LODWORD(v4) = v12;
      if ( v12 > 0 )
        LODWORD(v4) = (unsigned __int16)v12 | 0x80070000;
    }
    goto LABEL_28;
  }
  return (unsigned int)v4;
}
