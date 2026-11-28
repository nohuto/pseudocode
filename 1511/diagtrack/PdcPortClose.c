/*
 * XREFs of PdcPortClose @ 0x180086130
 * Callers:
 *     ?InternalClose@?$HandleT@UPdcHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800860B0 (-InternalClose@-$HandleT@UPdcHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 * Callees:
 *     PdcAcquireRwLockExclusive @ 0x18001EB78 (PdcAcquireRwLockExclusive.c)
 *     PdcpAlpcReleaseResources @ 0x180086204 (PdcpAlpcReleaseResources.c)
 */

__int64 __fastcall PdcPortClose(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rcx
  void *v4; // rsi
  _TP_ALPC *v5; // rcx
  int PortInformation; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+34h] [rbp-14h]
  int v9; // [rsp+3Ch] [rbp-Ch]
  int CompareAddress; // [rsp+50h] [rbp+8h] BYREF

  PortInformation = 0;
  v1 = a1 + 16;
  v8 = 0LL;
  v9 = 0;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    ZwAlpcDisconnectPort(v3, 1u);
    ZwAlpcQueryInformation(*(HANDLE *)(a1 + 8), AlpcBasicInformation, &PortInformation, 0x10u, 0LL);
    ReleaseSRWLockShared((PSRWLOCK)v1);
    if ( *(_QWORD *)(a1 + 32) )
    {
      *(_DWORD *)(a1 + 40) = v8;
      while ( 1 )
      {
        CompareAddress = *(_DWORD *)(a1 + 44);
        if ( CompareAddress == *(_DWORD *)(a1 + 40) )
          break;
        RtlWaitOnAddress((void *)(a1 + 44), &CompareAddress, 4uLL, 0LL);
      }
    }
  }
  else
  {
    ReleaseSRWLockShared((PSRWLOCK)v1);
  }
  PdcAcquireRwLockExclusive(v1);
  v4 = *(void **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(v1 + 8) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
  if ( v4 )
    CloseHandle(v4);
  v5 = *(_TP_ALPC **)(a1 + 32);
  if ( v5 )
    TpWaitForAlpcCompletion(v5);
  return PdcpAlpcReleaseResources(a1);
}
