/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C008E328
 * Callers:
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0085470 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C008E538 (IppFindCompartmentByIdUnderLock.c)
 *     IppCreateCompartment @ 0x1C0099738 (IppCreateCompartment.c)
 *     IppInsertCompartment @ 0x1C00AD830 (IppInsertCompartment.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 *     IppUpdateCompartment @ 0x1C016D8A8 (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C016DB84 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppFindOrCreateCompartmentById(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r13
  __int64 CompartmentByIdUnderLock; // rbx
  __int64 Compartment; // rax
  int Parameter; // eax
  char v11; // di
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  unsigned int v15; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18; // [rsp+88h] [rbp-78h]
  char v19; // [rsp+6E0h] [rbp+5E0h]
  __int128 v20; // [rsp+6E4h] [rbp+5E4h]

  v3 = a1 + 17728;
  v15 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 17744), &LockHandle);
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
      v15 = a2;
      Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL);
      v11 = Parameter;
      if ( Parameter < 0 )
      {
LABEL_24:
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = 0LL;
        goto LABEL_16;
      }
      *(_BYTE *)(CompartmentByIdUnderLock + 64) ^= (*(_BYTE *)(CompartmentByIdUnderLock + 64) ^ (((~v19 & 2) != 0) << 6)) & 0x40;
      *(_OWORD *)(CompartmentByIdUnderLock + 4) = v20;
    }
    v12 = IppNotifyCompartmentChangeToNlClients((int *)CompartmentByIdUnderLock, 1);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 32);
      v15 = a2;
      v17 = -1LL;
      v18 = -1LL;
      if ( (int)NsiGetAllParameters(0LL, v13, 2LL, &v15, 4, &v17, 16, 0LL, 0, 0LL, 0) >= 0
        && (int)IppValidateCompartmentRwParameters(&v17) >= 0 )
      {
        IppUpdateCompartment(
          CompartmentByIdUnderLock,
          v18,
          -1,
          -1,
          v17,
          0,
          SBYTE4(v17),
          SBYTE5(v17),
          SBYTE4(v18),
          SBYTE5(v18),
          SBYTE6(v18),
          255);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
      while ( *(_DWORD *)(v3 + 24) )
        ;
      v14 = IppFindCompartmentByIdUnderLock(v3, a2);
      if ( v14 )
      {
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = v14;
      }
      else
      {
        IppInsertCompartment(CompartmentByIdUnderLock);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v11 = 0;
      goto LABEL_16;
    }
    goto LABEL_24;
  }
  v11 = -102;
LABEL_16:
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_qqqq(
      *(unsigned __int16 *)(a1 + 28),
      (unsigned int)&IP_COMPARTMENT_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a2,
      *(_WORD *)(a1 + 28),
      a3,
      v11);
  return CompartmentByIdUnderLock;
}
