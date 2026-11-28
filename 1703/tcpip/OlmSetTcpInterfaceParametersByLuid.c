/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid @ 0x1C0125FE8
 * Callers:
 *     TcpSetAllInterfaceParameters @ 0x1C0118B50 (TcpSetAllInterfaceParameters.c)
 * Callees:
 *     OlmUpdateTcpInterfaceParameters @ 0x1C0083000 (OlmUpdateTcpInterfaceParameters.c)
 *     _OlmReferenceInterface @ 0x1C0086380 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 *     OlmValidateTcpInterfaceParameters @ 0x1C0087028 (OlmValidateTcpInterfaceParameters.c)
 *     OlmSearchInterfaceFromLuid @ 0x1C0125F78 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmSetTcpInterfaceParametersByLuid(void *a1, __int16 *a2)
{
  KIRQL v4; // bp
  PVOID *v5; // rax
  __int64 v6; // r8
  int v7; // r9d
  KSPIN_LOCK *v8; // rdi
  __int16 v10; // ax
  KSPIN_LOCK *v11; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterfaceFromLuid(a1);
  v8 = (KSPIN_LOCK *)v5;
  if ( v5 )
  {
    OlmReferenceInterface((__int64)v5, 2355, v6, v7);
    v10 = a2[1];
    if ( v10 != -1 )
      a2[1] = 100 * v10;
    if ( OlmValidateTcpInterfaceParameters(a2) )
    {
      KeAcquireSpinLockAtDpcLevel(v8 + 3);
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      OlmUpdateTcpInterfaceParameters((__int64)v8, a2);
      v11 = v8 + 3;
    }
    else
    {
      v11 = &InterfaceListLock;
    }
    KeReleaseSpinLock(v11, v4);
    OlmDereferenceInterface(v8, 2377);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
    return 3221226021LL;
  }
}
