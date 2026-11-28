/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid @ 0x1C0126B68
 * Callers:
 *     TcpSetAllInterfaceParameters @ 0x1C011A500 (TcpSetAllInterfaceParameters.c)
 * Callees:
 *     OlmUpdateTcpInterfaceParameters @ 0x1C009F320 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmValidateTcpInterfaceParameters @ 0x1C00A022C (OlmValidateTcpInterfaceParameters.c)
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 *     OlmSearchInterfaceFromLuid @ 0x1C0126B0C (OlmSearchInterfaceFromLuid.c)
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
    OlmDereferenceInterface(v7, 2366, v11, v12);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v3);
    return 3221226021LL;
  }
}
