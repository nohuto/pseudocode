/*
 * XREFs of ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140014E60
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400420A0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140016080 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x14004B138 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

__int64 __fastcall CUser::ShouldReportCachedLogon(CUser *this, unsigned int a2)
{
  CMachine *v3; // rcx
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  Data = 0;
  if ( a2 == -1 )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      RegQueryValueExW(hKey, L"ReportControllerMissing", 0LL, &Type, (LPBYTE)&Data, &cbData);
      RegCloseKey(hKey);
    }
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"ReportControllerMissing",
      Data,
      &Data);
  }
  else
  {
    Data = a2;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      98LL,
      &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids,
      ((unsigned __int8)*(_DWORD *)(*((_QWORD *)this + 28) + 152LL) >> 2) & 1,
      (*(_DWORD *)(*((_QWORD *)this + 28) + 152LL) >> 14) & 1);
    v3 = WPP_GLOBAL_Control;
  }
  if ( !Data )
    return 0LL;
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 0x20) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v3 + 2), 99LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  return CUser::IsCachedLogon(this);
}
