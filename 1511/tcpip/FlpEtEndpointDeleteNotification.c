/*
 * XREFs of FlpEtEndpointDeleteNotification @ 0x1C007C450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpEtEndpointDeleteNotification(__int64 *a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  __int64 *v4; // rdx
  __int64 **v5; // rcx

  v2 = CpFilterSet;
  if ( !*((_DWORD *)a1 + 8) )
    v2 = TeredoFilterSet;
  v3 = KeAcquireSpinLockRaiseToDpc(v2);
  if ( (*((_BYTE *)a1 + 36) & 1) == 0 )
  {
    v4 = (__int64 *)*a1;
    v5 = (__int64 **)a1[1];
    if ( *(__int64 **)(*a1 + 8) != a1 || *v5 != a1 )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
    _InterlockedDecrement((volatile signed __int32 *)a1 + 9);
  }
  KeReleaseSpinLock(v2, v3);
  return FlpEtDereferenceEndpoint(a1);
}
