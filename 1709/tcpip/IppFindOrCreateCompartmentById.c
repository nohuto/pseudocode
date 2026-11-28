/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C000D090
 * Callers:
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 * Callees:
 *     IppFindCompartmentByIdUnderLock @ 0x1C001DFC8 (IppFindCompartmentByIdUnderLock.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppCreateCompartment @ 0x1C00AEE20 (IppCreateCompartment.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00B48F4 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppInsertCompartment @ 0x1C00BA08C (IppInsertCompartment.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 *     IppUpdateCompartment @ 0x1C0178F40 (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C0179220 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppFindOrCreateCompartmentById(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r13
  __int64 CompartmentByIdUnderLock; // rbx
  __int64 Compartment; // rax
  __int64 v10; // rdx
  int Parameter; // eax
  char v12; // di
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  unsigned int v16; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19; // [rsp+88h] [rbp-78h]
  char v20; // [rsp+6E0h] [rbp+5E0h]
  __int128 v21; // [rsp+6E4h] [rbp+5E4h]

  v3 = a1 + 17720;
  v16 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 17736), &LockHandle);
  while ( *(_DWORD *)(v3 + 24) )
    ;
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v3, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( CompartmentByIdUnderLock )
    return CompartmentByIdUnderLock;
  Compartment = IppCreateCompartment(a1, a2);
  CompartmentByIdUnderLock = Compartment;
  if ( Compartment )
  {
    if ( a3 )
    {
      *(_BYTE *)(Compartment + 64) |= 0x40u;
      *(_QWORD *)(Compartment + 4) = 0LL;
      *(_QWORD *)(Compartment + 12) = 0LL;
    }
    else
    {
      v16 = a2;
      Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL);
      v12 = Parameter;
      if ( Parameter < 0 )
      {
LABEL_24:
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = 0LL;
        goto LABEL_16;
      }
      *(_BYTE *)(CompartmentByIdUnderLock + 64) ^= (*(_BYTE *)(CompartmentByIdUnderLock + 64) ^ ~(32 * v20)) & 0x40;
      *(_OWORD *)(CompartmentByIdUnderLock + 4) = v21;
    }
    LOBYTE(v10) = 1;
    v13 = IppNotifyCompartmentChangeToNlClients(CompartmentByIdUnderLock, v10);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 32);
      v16 = a2;
      v18 = -1LL;
      v19 = -1LL;
      if ( (int)NsiGetAllParameters(0LL, v14, 2LL, &v16, 4, &v18, 16, 0LL, 0, 0LL, 0) >= 0
        && (int)IppValidateCompartmentRwParameters(&v18) >= 0 )
      {
        IppUpdateCompartment(
          CompartmentByIdUnderLock,
          v19,
          -1,
          -1,
          v18,
          0,
          SBYTE4(v18),
          SBYTE5(v18),
          SBYTE4(v19),
          SBYTE5(v19),
          SBYTE6(v19),
          255);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
      while ( *(_DWORD *)(v3 + 24) )
        ;
      v15 = IppFindCompartmentByIdUnderLock(v3, a2);
      if ( v15 )
      {
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = v15;
      }
      else
      {
        IppInsertCompartment(CompartmentByIdUnderLock);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = 0;
      goto LABEL_16;
    }
    goto LABEL_24;
  }
  v12 = -102;
LABEL_16:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_COMPARTMENT_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a2,
      *(_WORD *)(a1 + 28),
      a3,
      v12);
  return CompartmentByIdUnderLock;
}
