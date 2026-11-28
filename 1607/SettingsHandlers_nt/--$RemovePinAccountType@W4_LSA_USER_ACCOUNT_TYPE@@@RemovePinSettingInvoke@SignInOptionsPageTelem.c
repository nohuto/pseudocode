/*
 * XREFs of ??$RemovePinAccountType@W4_LSA_USER_ACCOUNT_TYPE@@@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x1801FC9DC
 * Callers:
 *     ?Invoke@CCancelRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209720 (-Invoke@CCancelRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A2C0 (-Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AFA0 (-Invoke@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1802090B4 (-Instance@SignInOptionsPageLogging@@KAPEAV1@XZ.c)
 */

char __fastcall SignInOptionsPageTelemetry::RemovePinSettingInvoke::RemovePinAccountType<enum _LSA_USER_ACCOUNT_TYPE>(
        __int64 a1,
        int *a2)
{
  struct SignInOptionsPageLogging *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  v4 = SignInOptionsPageLogging::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v13 = 0;
      v9 = v7;
      v11 = &v9;
      v12 = 4;
      LOBYTE(v4) = TlgWrite(
                     v6,
                     &unk_18037D50E,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     3u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
