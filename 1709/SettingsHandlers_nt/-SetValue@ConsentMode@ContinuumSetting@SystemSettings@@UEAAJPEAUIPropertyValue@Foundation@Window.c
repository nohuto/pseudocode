/*
 * XREFs of ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B87F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x18015D978 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801B751C (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::SetValue(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // rsi
  int v9; // r14d
  const WCHAR *StringRawBuffer; // rax
  int v11; // eax
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  int v15; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-21h]
  char v19[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v20; // [rsp+78h] [rbp+7h]
  int v21; // [rsp+80h] [rbp+Fh]
  int v22; // [rsp+84h] [rbp+13h]
  unsigned int *v23; // [rsp+88h] [rbp+17h]
  int v24; // [rsp+90h] [rbp+1Fh]
  int v25; // [rsp+94h] [rbp+23h]

  v18 = -2LL;
  LODWORD(v4) = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues(this);
  if ( (int)v4 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
           a2,
           &string);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v7 = 2;
      v8 = 0LL;
      v9 = 1;
      while ( v4 >= 0 && (unsigned int)v8 < 2 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v8 + 31), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v7 = v8;
          break;
        }
        v8 = (unsigned int)(v8 + 1);
      }
      LODWORD(v4) = v7 >= 2 ? 0x80004005 : 0;
      if ( !v7 || (v9 = 2, v7 < 2) )
      {
        v15 = v9;
        v11 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"ConsentToast",
                4u,
                (BYTE *)&v15,
                4u);
        LODWORD(v4) = v11;
        if ( v11 > 0 )
          LODWORD(v4) = (unsigned __int16)v11 | 0x80070000;
      }
      v12 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                         v6,
                                                         (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                           + 1);
      if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x400000000000uLL) )
      {
        v15 = *((_DWORD *)this + 75);
        v20 = &v15;
        v21 = 4;
        v22 = 0;
        v17 = v7;
        v23 = &v17;
        v24 = 4;
        v25 = 0;
        TlgWrite(v13, &unk_1802FF0D8, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v19);
      }
      *((_DWORD *)this + 75) = v7;
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)v4;
}
