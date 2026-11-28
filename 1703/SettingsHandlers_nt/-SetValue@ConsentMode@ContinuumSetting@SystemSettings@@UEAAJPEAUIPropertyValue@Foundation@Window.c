/*
 * XREFs of ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E4EA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180185FF8 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801E39E0 (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::SetValue(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned int v9; // edi
  int v10; // r14d
  const WCHAR *StringRawBuffer; // rax
  int v12; // eax
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  int v15; // eax
  int v17; // [rsp+30h] [rbp-49h] BYREF
  HSTRING string; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-39h] BYREF
  char pData[32]; // [rsp+50h] [rbp-29h] BYREF
  int *v21; // [rsp+70h] [rbp-9h]
  int v22; // [rsp+78h] [rbp-1h]
  int v23; // [rsp+7Ch] [rbp+3h]
  unsigned int *v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+8Ch] [rbp+13h]

  LODWORD(v4) = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues(this);
  if ( (int)v4 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    v5 = *(_QWORD *)a2;
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v5 + 152))(a2, &string);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      v9 = 2;
      v10 = 1;
      while ( v4 >= 0 && (unsigned int)v8 < 2 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v8 + 29), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v9 = v8;
          break;
        }
        v8 = (unsigned int)(v8 + 1);
      }
      LODWORD(v4) = v9 >= 2 ? 0x80004005 : 0;
      if ( !v9 || (v10 = 2, v9 < 2) )
      {
        v17 = v10;
        v12 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"ConsentToast",
                4u,
                (BYTE *)&v17,
                4u);
        LODWORD(v4) = v12;
        if ( v12 > 0 )
          LODWORD(v4) = (unsigned __int16)v12 | 0x80070000;
      }
      v13 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                         v7,
                                                         (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                           + 1);
      if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x400000000000uLL) )
      {
        v15 = *((_DWORD *)this + 71);
        v23 = 0;
        v26 = 0;
        v17 = v15;
        v21 = &v17;
        v24 = &v19;
        v22 = 4;
        v19 = v9;
        v25 = 4;
        TlgWrite(v14, &unk_180331998, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *((_DWORD *)this + 71) = v9;
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)v4;
}
