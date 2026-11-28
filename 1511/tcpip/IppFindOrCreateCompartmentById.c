/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C008AFF4
 * Callers:
 *     IpFlcAddInterface @ 0x1C008A4C0 (IpFlcAddInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C008B144 (IppFindCompartmentByIdUnderLock.c)
 *     IppCreateCompartment @ 0x1C00940D8 (IppCreateCompartment.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IppUpdateCompartment @ 0x1C015CC6C (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C015CEC4 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppFindOrCreateCompartmentById(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  bool v5; // di
  __int64 CompartmentByIdUnderLock; // rbx
  unsigned int v8; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v9[4]; // [rsp+64h] [rbp-5h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-1h] BYREF
  int v11; // [rsp+80h] [rbp+17h] BYREF
  char v12; // [rsp+84h] [rbp+1Bh]
  char v13; // [rsp+85h] [rbp+1Ch]
  int v14; // [rsp+88h] [rbp+1Fh]
  char v15; // [rsp+8Ch] [rbp+23h]
  char v16; // [rsp+8Dh] [rbp+24h]
  char v17; // [rsp+8Eh] [rbp+25h]

  v2 = a1 + 17904;
  v5 = 0;
  RtlAcquireWriteLock(a1 + 17920, &LockHandle);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, a2);
  if ( !CompartmentByIdUnderLock )
  {
    CompartmentByIdUnderLock = IppCreateCompartment(a1);
    v5 = CompartmentByIdUnderLock != 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
  {
    v8 = a2;
    if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, &v8, 4, 0, v9, 4, 1616) >= 0 )
    {
      *(_BYTE *)(CompartmentByIdUnderLock + 40) ^= (*(_BYTE *)(CompartmentByIdUnderLock + 40) ^ (((~v9[0] & 2) != 0) << 6)) & 0x40;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 2LL) >= 0
        && (int)IppValidateCompartmentRwParameters(&v11) >= 0 )
      {
        IppUpdateCompartment(CompartmentByIdUnderLock, v14, v11, 0, v12, v13, v15, v16, v17, 255);
      }
    }
  }
  return CompartmentByIdUnderLock;
}
