/*
 * XREFs of OlmCompleteDeactivation @ 0x1C009604C
 * Callers:
 *     OlmDeactivateAfInterface @ 0x1C0095F7C (OlmDeactivateAfInterface.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0091424 (InetSetInterfacePropertyAf.c)
 *     OlmUploadConnections @ 0x1C00919D0 (OlmUploadConnections.c)
 *     OlmDereferenceAfInfo @ 0x1C00AD108 (OlmDereferenceAfInfo.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C0126534 (OlmQueryNicAndUpdateStatistics.c)
 */

__int64 __fastcall OlmCompleteDeactivation(__int64 a1, __int64 a2, KIRQL a3)
{
  unsigned int v7; // edi
  __int128 *v8; // r8
  _BYTE v9[40]; // [rsp+40h] [rbp-48h] BYREF

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
  if ( *(_DWORD *)(a2 + 40) )
    OlmUploadConnections(a1);
  else
    KeSetEvent((PRKEVENT)(a2 + 16), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), a3);
  KeWaitForSingleObject((PVOID)(a2 + 16), Executive, 0, 0, 0LL);
  if ( a1 + 32 == a2 && (*(_DWORD *)(a1 + 320) & 4) != 0 )
  {
    v7 = -67042809;
    v8 = &TcpV4Stats;
LABEL_11:
    OlmQueryNicAndUpdateStatistics(a2, v7, v8);
    memset(v9, 0, sizeof(v9));
    InetSetInterfacePropertyAf(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0, 7, v7, (__int64)v9, 40);
    return OlmDereferenceAfInfo(a2);
  }
  if ( a1 + 88 == a2 && (*(_DWORD *)(a1 + 320) & 8) != 0 )
  {
    v7 = -67042808;
    v8 = &TcpV6Stats;
    goto LABEL_11;
  }
  return OlmDereferenceAfInfo(a2);
}
