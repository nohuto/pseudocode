/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1C0125148
 * Callers:
 *     InetInspectRscIncompatibleCalloutNotify @ 0x1C0116FC0 (InetInspectRscIncompatibleCalloutNotify.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1C0082F88 (OlmTryToEnableRscOnInterface.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C0086C90 (OlmDereferenceAfInfo.c)
 *     OlmGetNextInterface @ 0x1C00BBA94 (OlmGetNextInterface.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C0124A38 (OlmDisableRscOnInterface.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx
  KIRQL v6; // bp
  __int64 v7; // r8
  __int64 v8; // rcx
  PVOID *NextInterface; // rax
  KIRQL v10; // bp
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *v15; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v7 = *(_DWORD *)(a1 + 308) & 0xFFBFFFFF | ((a2 == 0) << 22);
    *(_DWORD *)(a1 + 308) = v7;
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1, v5, v7);
    else
      OlmDisableRscOnInterface(a1, 5);
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      Template_qqqqqq(
        v8,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 164),
        (*(_DWORD *)(a1 + 308) & 0x40000) != 0,
        *(_DWORD *)(a1 + 220),
        (*(_DWORD *)(a1 + 308) & 0x80000) != 0,
        *(_DWORD *)(a1 + 224),
        4);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v6);
  }
  else
  {
    ExAcquireFastMutex(&InterfaceListMutex);
    while ( 1 )
    {
      NextInterface = OlmGetNextInterface((PVOID *)v2, 1, 0, &v15);
      v2 = (__int64)NextInterface;
      if ( !NextInterface )
        break;
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextInterface + 3);
      v12 = *(_DWORD *)(v2 + 308) & 0xFFBFFFFF | ((a2 == 0) << 22);
      *(_DWORD *)(v2 + 308) = v12;
      if ( a2 )
        OlmTryToEnableRscOnInterface(v2, v12, v11);
      else
        OlmDisableRscOnInterface(v2, 5);
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        Template_qqqqqq(
          v13,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v2 + 164),
          (*(_DWORD *)(v2 + 308) & 0x40000) != 0,
          *(_DWORD *)(v2 + 220),
          (*(_DWORD *)(v2 + 308) & 0x80000) != 0,
          *(_DWORD *)(v2 + 224),
          4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v10);
      OlmDereferenceAfInfo(v15);
      OlmDereferenceInterface((PVOID)v2, 2992);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
