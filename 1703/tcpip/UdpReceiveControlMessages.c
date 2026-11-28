/*
 * XREFs of UdpReceiveControlMessages @ 0x1C0005D10
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C0005CD0 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     InetInspectReceiveControlMessage @ 0x1C00060C4 (InetInspectReceiveControlMessage.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00565C4 (IN6ADDR_SETV4MAPPED.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1C00B9538 (InetMapIcmpTypeCodeToStatusAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01A0CC0 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01A0D2C (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rbx
  unsigned __int16 *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int16 *v8; // r14
  PKSPIN_LOCK v9; // rbx
  unsigned int v10; // esi
  KSPIN_LOCK v11; // rsi
  __int64 v12; // r12
  _QWORD *v13; // r15
  unsigned __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v20; // rax
  __int16 v21; // cx
  unsigned __int8 (__fastcall *v22)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v23)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // r8
  __int64 v26; // rdx
  int v27; // eax
  unsigned int v28; // r10d
  __int64 v29; // rcx
  __int64 v30; // r8
  __int128 *v31; // rdx
  __int64 v32; // r9
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 CompartmentUnderLock; // rax
  __int64 v36; // r8
  __int64 v37; // rax
  char v38; // [rsp+30h] [rbp-49h]
  __int16 v39; // [rsp+34h] [rbp-45h] BYREF
  unsigned int v40; // [rsp+38h] [rbp-41h]
  __int64 v41; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v42; // [rsp+48h] [rbp-31h]
  int v43; // [rsp+50h] [rbp-29h] BYREF
  _WORD *v44; // [rsp+58h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-19h] BYREF
  _WORD v46[2]; // [rsp+78h] [rbp-1h] BYREF
  int v47; // [rsp+7Ch] [rbp+3h]
  __int64 v48; // [rsp+80h] [rbp+7h]

  if ( a2 )
  {
    v2 = a2;
    do
    {
      v4 = *(_QWORD *)(v2 + 8);
      v5 = *(struct _NET_BUFFER **)(v4 + 8);
      if ( v5->DataLength < 8 )
      {
        *(_DWORD *)(v4 + 140) = -1073741250;
      }
      else
      {
        DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v5, 8u, 0LL, 1u, 0);
        CurrentMdl = v5->CurrentMdl;
        v8 = DataBuffer;
        v42 = DataBuffer;
        if ( CurrentMdl->ByteCount - v5->CurrentMdlOffset < 8 )
        {
          *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741250;
        }
        else
        {
          v9 = UdpCompartmentSet;
          v10 = ***(_DWORD ***)(*(_QWORD *)(v2 + 32) + 8LL);
          if ( v10 == 1 )
          {
            v11 = UdpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(UdpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v9, v10, 0LL);
            LOBYTE(v36) = v38;
            v11 = CompartmentUnderLock;
            RtlReleaseScalableReadLock(v9, v40, v36);
          }
          v12 = *(_QWORD *)(v2 + 32);
          v13 = **(_QWORD ***)(v11 + 32);
          v14 = (unsigned __int16)__ROR2__(*v8, 8);
          v15 = v13[(v14 >> 8) + 29];
          v41 = v15;
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( *(_WORD *)(v15 + 16) )
          {
            v17 = *(_QWORD *)(v15 + 24) + 24LL * (unsigned __int8)v14;
            if ( !*(_QWORD *)(v17 + 8)
              || (*(_DWORD *)v17 & 8) == 0
              || !*(_QWORD *)(v17 + 16)
              || (v37 = LookupEndpointFromPerProcEndpointTable(v17, a1, v12), (v18 = v37) == 0)
              || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v13, v37, a1, v12, 1) )
            {
              v18 = *(_QWORD *)(v17 + 8);
              if ( v18 )
              {
                do
                {
                  if ( (v18 & 3) != 0 )
                  {
                    v19 = (__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *))v13[14];
                    if ( v19 )
                    {
                      LOBYTE(v16) = v18 & 3;
                      v20 = v19(v18 & 0xFFFFFFFFFFFFFFFCuLL, v16, &v39);
                      v21 = v39;
                    }
                    else
                    {
                      v21 = 0;
                      v20 = 0LL;
                      v39 = 0;
                    }
                    if ( v20 != -1
                      && (!v21 || v21 == *(_WORD *)(a1 + 24))
                      && (!v20 || v20 == *(_QWORD *)(v12 + 16))
                      && (v18 & 3) == 1 )
                    {
                      v22 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v13[17];
                      if ( !v22 || (LOBYTE(v16) = v18 & 3, v22(v18 & 0xFFFFFFFFFFFFFFFCuLL, v16, 0LL)) )
                      {
                        v23 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v13[16];
                        if ( !v23 )
                          break;
                        LOBYTE(v16) = 1;
                        if ( v23(v18 & 0xFFFFFFFFFFFFFFFCuLL, v16, a1, v12, 0LL) )
                          break;
                      }
                    }
                  }
                  v18 = *(_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
                }
                while ( v18 );
                v15 = v41;
              }
            }
            v8 = v42;
          }
          else
          {
            v18 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
          v24 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v24 )
          {
            if ( (unsigned int)InetInspectReceiveControlMessage(
                                 *(_QWORD *)(v24 - 48),
                                 *(unsigned __int16 *)(a1 + 24),
                                 17,
                                 *v8,
                                 v8[1],
                                 v2) )
            {
              v25 = *(unsigned __int8 *)(v2 + 153);
              v26 = *(unsigned __int8 *)(v2 + 152);
              v44 = 0LL;
              v27 = InetMapIcmpTypeCodeToStatusAf(a1, v26, v25);
              v29 = *(_QWORD *)(v24 - 80);
              v30 = v8[1];
              v31 = *(__int128 **)(v2 + 160);
              v32 = v28;
              v43 = v27;
              LOBYTE(v32) = v29 != a1;
              v33 = *(_DWORD *)(v2 + 168);
              if ( *(_WORD *)(v29 + 24) == (_WORD)v28 + 23 )
              {
                if ( v29 == a1 )
                  INETADDR_SETSOCKADDR(v28 + 23, (__int64)v46, v31, v33, v30);
                else
                  IN6ADDR_SETV4MAPPED(v46, v31, v33, (unsigned __int16)v30);
              }
              else
              {
                v47 = *(_DWORD *)v31;
                v48 = 0LL;
                v46[0] = v28 + 2;
                v46[1] = v30;
              }
              v34 = *(_QWORD *)(v24 + 40);
              v44 = v46;
              (**(void (__fastcall ***)(__int64, int *, __int64, __int64))(v24 + 32))(v34, &v43, v30, v32);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 - 96), 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v24 + 48);
              }
              else
              {
                *(_QWORD *)(v24 + 48) = 0LL;
                UdpCleanupEndpointWorkQueueRoutine();
              }
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741249;
          }
        }
      }
      v2 = *(_QWORD *)v2;
    }
    while ( v2 );
  }
}
