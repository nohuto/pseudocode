/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C00A1544
 * Callers:
 *     IpFlcAddInterface @ 0x1C00A02F0 (IpFlcAddInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C001E9D8 (IppFindCompartmentByIdUnderLock.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppInsertCompartment @ 0x1C0097174 (IppInsertCompartment.c)
 *     IppCreateCompartment @ 0x1C009E160 (IppCreateCompartment.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00A3CC8 (IppNotifyCompartmentChangeToNlClients.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppUpdateCompartment @ 0x1C0168920 (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C0168BBC (IppValidateCompartmentRwParameters.c)
 */

volatile signed __int32 *__fastcall IppFindOrCreateCompartmentById(__int64 a1, int a2, char a3)
{
  __int64 v3; // r15
  volatile signed __int32 *CompartmentByIdUnderLock; // rbx
  _DWORD *Compartment; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rdi
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v15; // [rsp+80h] [rbp-80h] BYREF
  __int64 v16; // [rsp+88h] [rbp-78h]
  char v17; // [rsp+6E0h] [rbp+5E0h]
  __int128 v18; // [rsp+6E4h] [rbp+5E4h]

  v13 = 0;
  v3 = a1 + 17704;
  RtlAcquireWriteLock(a1 + 17720, &LockHandle);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v3, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( CompartmentByIdUnderLock )
    return CompartmentByIdUnderLock;
  Compartment = IppCreateCompartment(a1, a2);
  CompartmentByIdUnderLock = Compartment;
  if ( a3 )
  {
    *((_BYTE *)Compartment + 64) |= 0x40u;
    *(_QWORD *)(Compartment + 1) = 0LL;
    *(_QWORD *)(Compartment + 3) = 0LL;
  }
  else
  {
    v13 = a2;
    if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL) < 0 )
    {
LABEL_15:
      IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
      return 0LL;
    }
    *((_BYTE *)CompartmentByIdUnderLock + 64) ^= (*((_BYTE *)CompartmentByIdUnderLock + 64) ^ (((~v17 & 2) != 0) << 6)) & 0x40;
    *(_OWORD *)(CompartmentByIdUnderLock + 1) = v18;
  }
  LOBYTE(v10) = 1;
  if ( (int)IppNotifyCompartmentChangeToNlClients(CompartmentByIdUnderLock, v10) < 0 )
    goto LABEL_15;
  v11 = *(_QWORD *)(a1 + 32);
  v15 = -1LL;
  v16 = -1LL;
  v13 = a2;
  if ( (int)NsiGetAllParameters(0LL, v11, 2LL, &v13, 4, &v15, 16, 0LL, 0, 0LL, 0) >= 0
    && (int)IppValidateCompartmentRwParameters(&v15) >= 0 )
  {
    IppUpdateCompartment(
      (_DWORD)CompartmentByIdUnderLock,
      v16,
      -1,
      -1,
      v15,
      0,
      SBYTE4(v15),
      SBYTE5(v15),
      SBYTE4(v16),
      SBYTE5(v16),
      SBYTE6(v16),
      255);
  }
  RtlAcquireWriteLock(v3 + 16, &LockHandle);
  v12 = IppFindCompartmentByIdUnderLock(v3, a2);
  if ( v12 )
  {
    IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
    CompartmentByIdUnderLock = v12;
  }
  else
  {
    IppInsertCompartment((int *)CompartmentByIdUnderLock);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return CompartmentByIdUnderLock;
}
