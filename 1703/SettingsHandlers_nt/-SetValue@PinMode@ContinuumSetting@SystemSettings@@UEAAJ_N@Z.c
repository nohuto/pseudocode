/*
 * XREFs of ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x1801E5340
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180185FF8 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::SetValue(
        SystemSettings::ContinuumSetting::PinMode *this,
        unsigned __int8 a2)
{
  int v4; // eax
  __int64 v5; // rcx
  signed int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  int v12; // eax
  int v14; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+38h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v17; // [rsp+60h] [rbp-9h]
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  int *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]

  if ( a2 )
  {
    v14 = 3;
    v4 = _RegSetKeyValue(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\MiracastReceiver",
           (const WCHAR *)L"Primary Authorization Method",
           4u,
           (BYTE *)&v14,
           4u);
    v6 = v4;
    if ( v4 > 0 )
      v6 = (unsigned __int16)v4 | 0x80070000;
    if ( v6 >= 0 )
    {
      v14 = 0;
LABEL_10:
      v8 = _RegSetKeyValue(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\MiracastReceiver",
             (const WCHAR *)L"Secondary Authorization Method",
             4u,
             (BYTE *)&v14,
             4u);
      v6 = v8;
      if ( v8 > 0 )
        v6 = (unsigned __int16)v8 | 0x80070000;
      if ( v6 >= 0 )
      {
        v14 = 0;
        v9 = _RegSetKeyValue(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               (const WCHAR *)L"Tertiary Authorization Method",
               4u,
               (BYTE *)&v14,
               4u);
        v6 = v9;
        if ( v9 > 0 )
          v6 = (unsigned __int16)v9 | 0x80070000;
      }
    }
  }
  else
  {
    v14 = 2;
    v7 = _RegSetKeyValue(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\MiracastReceiver",
           (const WCHAR *)L"Primary Authorization Method",
           4u,
           (BYTE *)&v14,
           4u);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 >= 0 )
    {
      v14 = 3;
      goto LABEL_10;
    }
  }
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                     v5,
                                                     (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                       + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x400000000000uLL) )
  {
    v12 = *((unsigned __int8 *)this + 233);
    v19 = 0;
    v22 = 0;
    v14 = v12;
    v17 = &v14;
    v15 = a2;
    v20 = &v15;
    v18 = 4;
    v21 = 4;
    TlgWrite(v11, &unk_1803319D7, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 233) = a2;
  return (unsigned int)v6;
}
