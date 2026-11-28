/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1C012C0A0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C000BD1C (OlmDereferenceAfInfo.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C000F3D4 (OlmTryToEnableRscOnInterface.c)
 *     OlmGetNextInterface @ 0x1C00AA04C (OlmGetNextInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C012B978 (OlmDisableRscOnInterface.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2, const GUID *a3, const GUID *a4)
{
  __int64 v4; // rdi
  KIRQL v7; // bp
  __int64 v8; // r8
  __int64 v9; // rdx
  PVOID *NextInterface; // rax
  KIRQL v11; // bp
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v15; // [rsp+50h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-30h] BYREF

  v4 = 0LL;
  if ( a2 )
  {
    _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 1u);
  }
  else
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 1u);
    if ( hProvider > 5u
      && (qword_1C01EFB60 & 0x200000000000LL) != 0
      && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C2C55, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( a1 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v9 = *(_DWORD *)(a1 + 308) & 0xFFBFFFFF | ((a2 == 0) << 22);
    *(_DWORD *)(a1 + 308) = v9;
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1, v9, v8);
    else
      OlmDisableRscOnInterface(a1, 5);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 164),
        (*(_DWORD *)(a1 + 308) & 0x40000) != 0,
        *(_DWORD *)(a1 + 220),
        (*(_DWORD *)(a1 + 308) & 0x80000) != 0,
        *(_DWORD *)(a1 + 224),
        4);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v7);
  }
  else
  {
    ExAcquireFastMutex(&InterfaceListMutex);
    while ( 1 )
    {
      NextInterface = OlmGetNextInterface((PVOID *)v4, 1, 0, &v15);
      v4 = (__int64)NextInterface;
      if ( !NextInterface )
        break;
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextInterface + 3);
      v13 = *(_DWORD *)(v4 + 308) & 0xFFBFFFFF | ((a2 == 0) << 22);
      *(_DWORD *)(v4 + 308) = v13;
      if ( a2 )
        OlmTryToEnableRscOnInterface(v4, v13, v12);
      else
        OlmDisableRscOnInterface(v4, 5);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        McTemplateK0qqqqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v4 + 164),
          (*(_DWORD *)(v4 + 308) & 0x40000) != 0,
          *(_DWORD *)(v4 + 220),
          (*(_DWORD *)(v4 + 308) & 0x80000) != 0,
          *(_DWORD *)(v4 + 224),
          4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v11);
      OlmDereferenceAfInfo(v15);
      OlmDereferenceInterface((PVOID)v4, 3005);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
