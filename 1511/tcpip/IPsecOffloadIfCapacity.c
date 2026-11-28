/*
 * XREFs of IPsecOffloadIfCapacity @ 0x1C0200978
 * Callers:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C01FF4AC (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C0090EB8 (IPSecDeRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x1C016B8A4 (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x1C016B8F4 (IPSecReleaseLockItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C01F5460 (IPSecFindAndRefUpInterface.c)
 */

bool __fastcall IPsecOffloadIfCapacity(__int64 a1, __int64 *a2)
{
  bool v2; // di
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( !IPSecFindAndRefUpInterface(a2, (int)a2, &v8) )
  {
    v3 = v8;
    IPSecAcquireLockItomIf((__int64)v8, &v7);
    v2 = *((_DWORD *)v3 + 17) < *((_DWORD *)v3 + 25);
    IPSecReleaseLockItomIf(v4, &v7);
    IPSecDeRefItomIf(v5, (PVOID *)&v8);
  }
  return v2;
}
