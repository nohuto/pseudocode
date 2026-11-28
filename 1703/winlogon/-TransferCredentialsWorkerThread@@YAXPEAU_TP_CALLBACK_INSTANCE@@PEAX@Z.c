/*
 * XREFs of ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140040D40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000FC20 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000FD40 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 */

void __fastcall TransferCredentialsWorkerThread(PTP_CALLBACK_INSTANCE a1, _LUID *a2)
{
  int NegotiatePackage; // eax
  CSession *v4; // rcx
  unsigned __int16 v5; // dx
  NTSTATUS v6; // eax
  void *v7; // rcx
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-9h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-5h] BYREF
  HANDLE LsaHandle; // [rsp+48h] [rbp-1h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp+7h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+58h] [rbp+Fh] BYREF
  _LUID *v13; // [rsp+60h] [rbp+17h] BYREF
  _LUID DestinationLuid; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]

  ProtocolStatus = 0;
  ProtocolReturnBuffer = 0LL;
  LsaHandle = 0LL;
  v13 = a2;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  NegotiatePackage = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
  if ( NegotiatePackage )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 15;
LABEL_15:
      WPP_SF_D(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids, NegotiatePackage);
    }
  }
  else
  {
    NegotiatePackage = CGlobalStore::GetNegotiatePackage(xGlobalContext, &AuthenticationPackage);
    if ( NegotiatePackage )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 16;
        goto LABEL_15;
      }
    }
    else
    {
      DestinationLuid.HighPart = 0;
      DestinationLuid.LowPart = 1026;
      v15 = 0LL;
      v16 = 0LL;
      RtlCopyLuid((PLUID)&DestinationLuid.HighPart, a2);
      HIDWORD(v15) = *((_DWORD *)qword_140096AF8 + 32);
      LODWORD(v16) = *((_DWORD *)qword_140096AF8 + 33);
      v6 = LsaCallAuthenticationPackage(
             LsaHandle,
             AuthenticationPackage,
             &DestinationLuid,
             0x18u,
             &ProtocolReturnBuffer,
             &ReturnBufferLength,
             &ProtocolStatus);
      if ( v6 < 0 || ProtocolStatus < 0 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            17LL,
            &WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
            (unsigned int)v6,
            ProtocolStatus);
        }
      }
      else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
      }
    }
  }
  v7 = (void *)a2[1];
  if ( v7 )
    NtClose(v7);
  UHHeapFree((LPVOID *)&v13);
}
