/*
 * XREFs of ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x14006349C
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E330 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 */

__int64 __fastcall CUser::SubscribeForDisplayRequestActivity(PVOID *CallbackContext)
{
  int v2; // r9d
  CSession *v3; // rcx
  unsigned __int16 v4; // dx
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r10
  bool v8; // [rsp+40h] [rbp-19h] BYREF
  NTSTATUS v9; // [rsp+44h] [rbp-15h] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  NTSTATUS *v12; // [rsp+70h] [rbp+17h]
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  bool *v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+88h] [rbp+2Fh]
  int v17; // [rsp+8Ch] [rbp+33h]

  v9 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_PO_DISPLAY_REQUEST_ACTIVE,
         (PWNF_USER_CALLBACK)DisplayRequestActivityWNFCallback,
         CallbackContext,
         0LL);
  v2 = v9;
  if ( v9 >= 0 )
  {
    v9 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 65,
           WNF_PO_DISPLAY_REQUEST_ACTIVE,
           0,
           (PWNF_USER_CALLBACK)DisplayRequestActivityWNFCallback,
           CallbackContext,
           0LL,
           0,
           0);
    v2 = v9;
    if ( v9 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 206;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v4 = 205;
LABEL_11:
      WPP_SF_D(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v2);
      v2 = v9;
    }
  }
  if ( Block && hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v14 = 0;
    v12 = &v9;
    v13 = 4;
    v8 = v2 >= 0;
    v15 = &v8;
    v17 = 0;
    v16 = 1;
    TlgWrite(v5, &unk_14007F340, (LPCGUID)(v6 + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    return (unsigned int)v9;
  }
  return (unsigned int)v2;
}
