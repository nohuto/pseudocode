/*
 * XREFs of UdpReceiveControlMessages @ 0x1C006A210
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C006A580 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     InetInspectReceiveControlMessage @ 0x1C0069A8C (InetInspectReceiveControlMessage.c)
 *     UdpCreateMessageIndication @ 0x1C007F120 (UdpCreateMessageIndication.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C009D038 (IN6ADDR_SETV4MAPPED.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     UdpDeleteMessageIndication @ 0x1C013D350 (UdpDeleteMessageIndication.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01B35B8 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01B3624 (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rbx
  _WORD *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  _WORD *v8; // r14
  PVOID v9; // rbx
  unsigned int v10; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 v12; // r12
  unsigned __int16 v13; // cx
  _QWORD *v14; // r15
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v21; // rax
  __int16 v22; // cx
  unsigned __int8 (__fastcall *v23)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v24)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v25; // rdi
  unsigned __int16 *v26; // r14
  __int64 v27; // rdi
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int128 *v34; // rdx
  _BOOL8 v35; // r9
  unsigned int v36; // eax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rax
  bool v40; // zf
  __int64 v41; // r8
  unsigned __int16 v42; // bx
  int v43; // r9d
  __int64 MessageIndication; // rax
  unsigned __int16 v45; // cx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  KIRQL v49[4]; // [rsp+40h] [rbp-79h] BYREF
  __int16 v50; // [rsp+44h] [rbp-75h] BYREF
  int v51; // [rsp+48h] [rbp-71h]
  unsigned int v52; // [rsp+4Ch] [rbp-6Dh] BYREF
  __int64 v53; // [rsp+50h] [rbp-69h]
  unsigned __int16 *v54; // [rsp+58h] [rbp-61h]
  struct _NET_BUFFER *v55; // [rsp+60h] [rbp-59h]
  int v56; // [rsp+68h] [rbp-51h] BYREF
  _WORD *v57; // [rsp+70h] [rbp-49h]
  int v58; // [rsp+78h] [rbp-41h] BYREF
  __int64 v59; // [rsp+80h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+A0h] [rbp-19h] BYREF
  _WORD v62[2]; // [rsp+B8h] [rbp-1h] BYREF
  int v63; // [rsp+BCh] [rbp+3h]
  __int64 v64; // [rsp+C0h] [rbp+7h]

  if ( a2 )
  {
    v2 = a2;
    while ( 1 )
    {
      v4 = *(_QWORD *)(v2 + 8);
      v5 = *(struct _NET_BUFFER **)(v4 + 8);
      v55 = v5;
      if ( v5->DataLength < 8 )
        goto LABEL_47;
      DataBuffer = NdisGetDataBuffer(v5, 8u, 0LL, 1u, 0);
      CurrentMdl = v5->CurrentMdl;
      v8 = DataBuffer;
      v54 = DataBuffer;
      if ( CurrentMdl->ByteCount - v5->CurrentMdlOffset < 8 )
        break;
      v9 = UdpCompartmentSet;
      v10 = ***(_DWORD ***)(*(_QWORD *)(v2 + 32) + 8LL);
      if ( v10 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v52, v49);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v9, v10, 0LL);
        RtlReleaseScalableReadLock((__int64)v9, v52, v49[0]);
      }
      v12 = *(_QWORD *)(v2 + 32);
      v13 = __ROR2__(*v8, 8);
      v14 = **(_QWORD ***)(CompartmentUnderLock + 32);
      v15 = (unsigned __int8)v13;
      v16 = v14[((unsigned __int64)v13 >> 8) + 29];
      v53 = v16;
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
      v18 = 0LL;
      if ( !KeTestSpinLock((PKSPIN_LOCK)v16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( *(_WORD *)(v16 + 16) )
      {
        v19 = *(_QWORD *)(v16 + 24) + 24 * v15;
        if ( !*(_QWORD *)(v19 + 8)
          || (*(_DWORD *)v19 & 8) == 0
          || !*(_QWORD *)(v19 + 16)
          || (v39 = LookupEndpointFromPerProcEndpointTable(v19, a1, v12), (v18 = v39) == 0)
          || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v14, v39, a1, v12, 1) )
        {
          v18 = *(_QWORD *)(v19 + 8);
          if ( v18 )
          {
            do
            {
              if ( (v18 & 3) != 0 )
              {
                v20 = (__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *))v14[14];
                if ( v20 )
                {
                  LOBYTE(v17) = v18 & 3;
                  v21 = v20(v18 & 0xFFFFFFFFFFFFFFFCuLL, v17, &v50);
                  v22 = v50;
                }
                else
                {
                  v22 = 0;
                  v21 = 0LL;
                  v50 = 0;
                }
                if ( v21 != -1
                  && (!v22 || v22 == *(_WORD *)(a1 + 24))
                  && (!v21 || v21 == *(_QWORD *)(v12 + 16))
                  && (v18 & 3) == 1 )
                {
                  v23 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v14[17];
                  if ( !v23 || (LOBYTE(v17) = v18 & 3, v23(v18 & 0xFFFFFFFFFFFFFFFCuLL, v17, 0LL)) )
                  {
                    v24 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v14[16];
                    if ( !v24 )
                      break;
                    LOBYTE(v17) = 1;
                    if ( v24(v18 & 0xFFFFFFFFFFFFFFFCuLL, v17, a1, v12, 0LL) )
                      break;
                  }
                }
              }
              v18 = *(_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v18 );
            v16 = v53;
          }
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 0xFFFFFFFF);
      v25 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v25 )
      {
        v26 = v54;
        v27 = v25 - 112;
        if ( (unsigned int)InetInspectReceiveControlMessage(
                             v27,
                             *(_QWORD *)(v27 + 64),
                             *(_WORD *)(a1 + 24),
                             17,
                             *v54,
                             v54[1],
                             v2) )
        {
          v28 = *(unsigned __int8 *)(v2 + 152);
          v57 = 0LL;
          v29 = *(unsigned __int8 *)(v2 + 153);
          if ( *(_WORD *)(a1 + 24) != 23 )
          {
            if ( v28 != 3 )
            {
              if ( v28 == 11 )
              {
                v40 = v29 == 0;
                v31 = -1073700846;
                if ( v40 )
                  goto LABEL_34;
              }
              goto LABEL_33;
            }
            if ( *(_BYTE *)(v2 + 153) )
            {
              v30 = v29 - 1;
              if ( !v30 )
                goto LABEL_33;
              v38 = v30 - 1;
              if ( v38 )
              {
LABEL_44:
                if ( v38 == 1 )
                {
                  v31 = -1073741249;
                  goto LABEL_34;
                }
LABEL_33:
                v31 = -1073741251;
                goto LABEL_34;
              }
LABEL_63:
              v31 = -1073741250;
              goto LABEL_34;
            }
LABEL_60:
            v31 = -1073741252;
            goto LABEL_34;
          }
          if ( v28 == 1 )
          {
            if ( *(_BYTE *)(v2 + 153) )
            {
              v38 = v29 - 3;
              if ( v38 )
                goto LABEL_44;
              goto LABEL_33;
            }
            goto LABEL_60;
          }
          if ( v28 == 4 )
          {
            if ( v29 != 1 )
              goto LABEL_33;
            goto LABEL_63;
          }
          if ( v28 != 3 || *(_BYTE *)(v2 + 153) )
            goto LABEL_33;
          v31 = -1073700846;
LABEL_34:
          v32 = *(_QWORD *)(v27 + 32);
          v33 = v26[1];
          v34 = *(__int128 **)(v2 + 160);
          v56 = v31;
          v35 = v32 != a1;
          v36 = *(_DWORD *)(v2 + 168);
          if ( *(_WORD *)(v32 + 24) == 23 )
          {
            if ( v32 == a1 )
              INETADDR_SETSOCKADDR(23, (__int64)v62, v34, v36, v33);
            else
              IN6ADDR_SETV4MAPPED(v62, v34, v36, (unsigned __int16)v33);
          }
          else
          {
            v63 = *(_DWORD *)v34;
            v64 = 0LL;
            v62[0] = 2;
            v62[1] = v33;
          }
          v37 = *(_QWORD *)(v27 + 152);
          v57 = v62;
          (**(void (__fastcall ***)(__int64, int *, __int64, _BOOL8))(v27 + 144))(v37, &v56, v33, v35);
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v27) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 0xFFFFFFFF);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &v61);
            _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
          }
          if ( (*(_DWORD *)(v27 + 20) & 0x80000) != 0 )
          {
            NetioAdvanceNetBuffer(v55, 8u);
            *(_DWORD *)(v2 + 48) += 8;
            if ( *(_QWORD *)(v27 + 32) == a1 )
            {
              v41 = *(_QWORD *)(v27 + 184);
              v51 = *(_DWORD *)(v27 + 192);
            }
            else if ( a1 == *(_QWORD *)(v27 + 208) )
            {
              v41 = *(_QWORD *)(v27 + 200);
              v51 = *(_DWORD *)(v27 + 216);
            }
            else
            {
              v51 = 0;
              LODWORD(v41) = 0;
            }
            _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 0xFFFFFFFF);
            v42 = *v26;
            v43 = v51;
            *v26 = v26[1];
            v26[1] = v42;
            MessageIndication = UdpCreateMessageIndication(a1, v27, v41, v43, 0, v2, (__int64)v26, 1);
            v45 = *v26;
            *v26 = v42;
            v59 = MessageIndication;
            v26[1] = v45;
            if ( MessageIndication )
            {
              v47 = *(_QWORD *)(v27 + 144);
              v48 = *(_QWORD *)(v27 + 152);
              v58 = 8;
              (*(void (__fastcall **)(__int64, int *))(v47 + 8))(v48, &v58);
              if ( v59 )
                UdpDeleteMessageIndication();
              NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL), 8u, 0);
              *(_DWORD *)(v2 + 48) -= 8;
            }
            else
            {
              NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL), 8u, 0);
              v46 = *(_QWORD *)(v2 + 8);
              *(_DWORD *)(v2 + 48) -= 8;
              *(_DWORD *)(v46 + 140) = -1073741801;
            }
          }
          else
          {
            _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 0xFFFFFFFF);
          }
        }
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v27 + 16)) )
        {
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v27 + 160);
          }
          else
          {
            *(_QWORD *)(v27 + 160) = 0LL;
            UdpCleanupEndpointWorkQueueRoutine();
          }
        }
        goto LABEL_41;
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741249;
LABEL_41:
      v2 = *(_QWORD *)v2;
      if ( !v2 )
        return;
    }
    v4 = *(_QWORD *)(v2 + 8);
LABEL_47:
    *(_DWORD *)(v4 + 140) = -1073741250;
    goto LABEL_41;
  }
}
