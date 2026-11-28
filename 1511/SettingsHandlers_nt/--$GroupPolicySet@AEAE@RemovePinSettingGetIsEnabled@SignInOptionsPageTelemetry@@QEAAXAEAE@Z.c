/*
 * XREFs of ??$GroupPolicySet@AEAE@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXAEAE@Z @ 0x1801D02EC
 * Callers:
 *     ?get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EF6F0 (-get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::GroupPolicySet<unsigned char &>(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  v1 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x400000000000uLL) )
    {
      v8 = 0;
      v6 = v4;
      v7 = 1;
      TlgWrite(v2, &unk_1802C1107, (LPCGUID)(v3 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
