/*
 * XREFs of ?InternalClose@?$HandleT@UPdcHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800860B0
 * Callers:
 *     <none>
 * Callees:
 *     PdcAcquireRwLockExclusive @ 0x18001EB78 (PdcAcquireRwLockExclusive.c)
 *     PdcPortClose @ 0x180086130 (PdcPortClose.c)
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::InternalClose(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  char v2; // si

  v1 = *(RTL_SRWLOCK **)(a1 + 8);
  v2 = 0;
  if ( v1 && LODWORD(v1->Ptr) == 1097032784 )
  {
    PdcAcquireRwLockExclusive((__int64)&v1[1]);
    PdcPortClose(v1[4].Ptr);
    v1[4].Ptr = 0LL;
    LODWORD(v1->Ptr) = 0;
    LODWORD(v1[2].Ptr) = 0;
    ReleaseSRWLockExclusive(v1 + 1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    return 1;
  }
  return v2;
}
