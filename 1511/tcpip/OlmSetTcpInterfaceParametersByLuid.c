/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid @ 0x1C01207D4
 * Callers:
 *     TcpSetAllInterfaceParameters @ 0x1C01159D0 (TcpSetAllInterfaceParameters.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C009DCA4 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009DCF8 (_OlmReferenceInterface.c)
 *     OlmValidateTcpInterfaceParameters @ 0x1C009E1C8 (OlmValidateTcpInterfaceParameters.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C009E268 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmSearchInterfaceFromLuid @ 0x1C0120778 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmSetTcpInterfaceParametersByLuid(void *a1, __int16 *a2)
{
  KIRQL v3; // si
  PVOID *v4; // rax
  __int64 v5; // r8
  int v6; // r9d
  __int64 v7; // rdi
  __int16 v9; // ax
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // r8
  int v12; // r9d

  v3 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v4 = OlmSearchInterfaceFromLuid(a1);
  v7 = (__int64)v4;
  if ( v4 )
  {
    OlmReferenceInterface((__int64)v4, 2344, v5, v6);
    v9 = a2[1];
    if ( v9 != -1 )
      a2[1] = 100 * v9;
    if ( OlmValidateTcpInterfaceParameters(a2) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 24));
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      OlmUpdateTcpInterfaceParameters(v7, a2);
      v10 = (KSPIN_LOCK *)(v7 + 24);
    }
    else
    {
      v10 = &InterfaceListLock;
    }
    KeReleaseSpinLock(v10, v3);
    OlmDereferenceInterface((volatile signed __int32 *)v7, 2366, v11, v12);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v3);
    return 3221226021LL;
  }
}
