/*
 * XREFs of NotifyReportEvent @ 0x1400533C8
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000B8D0 (NotifyLoadConfiguration.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140012950 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140052AE0 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     UmsReportApplicationEvent @ 0x140055670 (UmsReportApplicationEvent.c)
 */

__int64 __fastcall NotifyReportEvent(unsigned __int16 a1, int a2, __int64 a3, void *a4, unsigned int a5)
{
  DWORD v6; // ebx
  unsigned int v9; // eax
  unsigned int *v10; // rcx
  LPCWSTR *v11; // rdx
  int v12; // ecx
  HANDLE v13; // rax
  DWORD LastError; // ebx
  LPCWSTR v16[8]; // [rsp+50h] [rbp-78h] BYREF

  v6 = a3;
  v9 = a5;
  if ( a5 > 8 )
    v9 = 8;
  a5 = v9;
  if ( v9 )
  {
    v10 = &a5;
    v11 = v16;
    a3 = v9;
    do
    {
      v10 += 2;
      *v11++ = *(LPCWSTR *)v10;
      --a3;
    }
    while ( a3 );
  }
  v12 = (int)lpUNCServerName;
  if ( lpUNCServerName || (v13 = RegisterEventSourceW(0LL, L"Wlclntfy"), v12 = (int)v13, (lpUNCServerName = v13) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v12, a1, a3, a2, a5, v6, v16, a4);
    if ( LastError
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x61u,
        (__int64)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
        a2);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x60u,
        (__int64)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
        LastError);
    }
  }
  return LastError;
}
