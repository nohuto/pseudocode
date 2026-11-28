/*
 * XREFs of NotifyReportEvent @ 0x140065468
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000F2B0 (NotifyLoadConfiguration.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400125C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140064B80 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     UmsReportApplicationEvent @ 0x140067930 (UmsReportApplicationEvent.c)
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
        (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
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
        (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
        LastError);
    }
  }
  return LastError;
}
