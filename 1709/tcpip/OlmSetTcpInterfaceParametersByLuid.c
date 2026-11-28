/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid @ 0x1C012CFA4
 * Callers:
 *     TcpSetAllInterfaceParameters @ 0x1C011F690 (TcpSetAllInterfaceParameters.c)
 * Callees:
 *     OlmUpdateTcpInterfaceParameters @ 0x1C00063F4 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmValidateTcpInterfaceParameters @ 0x1C00089C0 (OlmValidateTcpInterfaceParameters.c)
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     OlmSearchInterfaceFromLuid @ 0x1C012CF34 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmSetTcpInterfaceParametersByLuid(void *a1, __int16 *a2)
{
  KIRQL v4; // bp
  PVOID *v5; // rax
  KSPIN_LOCK *v6; // rdi
  __int16 v8; // ax
  KSPIN_LOCK *v9; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterfaceFromLuid(a1);
  v6 = (KSPIN_LOCK *)v5;
  if ( v5 )
  {
    OlmReferenceInterface((__int64)v5, 2355);
    v8 = a2[1];
    if ( v8 != -1 )
      a2[1] = 100 * v8;
    if ( OlmValidateTcpInterfaceParameters(a2) )
    {
      KeAcquireSpinLockAtDpcLevel(v6 + 3);
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      OlmUpdateTcpInterfaceParameters((__int64)v6, a2);
      v9 = v6 + 3;
    }
    else
    {
      v9 = &InterfaceListLock;
    }
    KeReleaseSpinLock(v9, v4);
    OlmDereferenceInterface(v6, 2377);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
    return 3221226021LL;
  }
}
