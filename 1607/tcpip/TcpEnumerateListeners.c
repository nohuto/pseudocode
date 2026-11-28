/*
 * XREFs of TcpEnumerateListeners @ 0x1C0085D50
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C0087CB4 (TcpEnumerateConnectionType.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1C0003478 (DereferenceAssignmentArray.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0084F30 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetBeginEnumeratePortPool @ 0x1C00856A8 (InetBeginEnumeratePortPool.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0088A20 (TcpGetPortPoolInCurrentCompartment.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  int v6; // esi
  __int64 v7; // r12
  __int64 v8; // r13
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdi
  KIRQL v11; // r14
  __int64 v12; // rax
  __int128 *v13; // r9
  int v14; // eax
  __int16 v15; // dx
  __int64 v16; // r8
  _WORD *v17; // rdx
  __int128 v18; // xmm0
  __int128 *v19; // rcx
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rsi
  char v23; // cl
  __int64 v24; // rdx
  PKSPIN_LOCK v25; // rsi
  ULONG v26; // r15d
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 *v29; // rdi
  char v30; // r14
  _RTL_BITMAP *v31; // r14
  ULONG SetBits; // eax
  ULONG v33; // esi
  unsigned int v34; // ecx
  unsigned __int16 v35; // dx
  char v36; // r12
  unsigned __int64 v37; // rdi
  __int64 v38; // r15
  __int64 v39; // rdx
  __int64 v40; // r13
  __int64 *v41; // r14
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 (__fastcall *v44)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v45; // rax
  unsigned __int8 (__fastcall *v46)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v47; // rcx
  unsigned int v48; // eax
  unsigned __int16 v49; // dx
  __int64 v50; // rcx
  __int64 (__fastcall *v51)(unsigned __int64, __int64, _WORD *); // rax
  __int64 v52; // rax
  unsigned __int8 (__fastcall *v53)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v54; // rax
  char v56; // al
  PKSPIN_LOCK v57; // rdi
  __int64 v58; // rax
  __int64 *v59; // rdx
  _WORD v60[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v61; // [rsp+34h] [rbp-CCh] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+38h] [rbp-C8h]
  __int64 PortPoolInCurrentCompartment; // [rsp+40h] [rbp-C0h]
  __int64 v64; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v65; // [rsp+50h] [rbp-B0h]
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-A8h]
  __int64 v67; // [rsp+60h] [rbp-A0h]
  ULONG v68; // [rsp+68h] [rbp-98h]
  char v69; // [rsp+6Ch] [rbp-94h]
  int v70; // [rsp+78h] [rbp-88h]
  __int64 v71; // [rsp+80h] [rbp-80h]
  __int64 v72; // [rsp+88h] [rbp-78h]
  __int64 v73; // [rsp+90h] [rbp-70h]
  __int64 v74; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v79; // [rsp+100h] [rbp+0h] BYREF

  v5 = a5;
  v6 = a4;
  v73 = (__int64)a5;
  v7 = a1;
  v70 = a4;
  v72 = a3;
  v71 = a2;
  v74 = a1;
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v8 = PortPoolInCurrentCompartment;
  v9 = 0;
  v10 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2, (__int64)&v64);
  if ( !v10 )
    return v9;
LABEL_2:
  if ( *v5 != v6 )
  {
    v11 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v10 - 104));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 - 112)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 - 104));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 - 112), &v75);
      _InterlockedIncrement((volatile signed __int32 *)(v10 - 104));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
    }
    if ( (*(_DWORD *)(v10 - 92) & 2) != 0 )
    {
      v12 = *(_QWORD *)(v10 - 24);
      if ( v12 )
      {
        v54 = *(_QWORD *)(v12 + 16);
        v13 = *(__int128 **)v54;
        v14 = *(_DWORD *)(v54 + 8);
      }
      else
      {
        v13 = (__int128 *)&in6addr_any;
        v14 = 0;
        if ( *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL) != 23 )
          v13 = (__int128 *)&in4addr_any;
      }
      v15 = *(_WORD *)(v10 - 6);
      v16 = v7 + 56LL * (unsigned int)*v5;
      if ( *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL) == 23 )
      {
        *(_WORD *)(v16 + 2) = v15;
        v17 = (_WORD *)(v16 + 8);
        *(_WORD *)v16 = 23;
        *(_DWORD *)(v16 + 4) = 0;
        v18 = *v13;
        *(_DWORD *)(v16 + 24) = v14;
        *(_OWORD *)(v16 + 8) = v18;
        if ( *(_BYTE *)(v16 + 8) == 0xFF )
        {
          v20 = *(_BYTE *)(v16 + 9) & 0xF;
        }
        else
        {
          v19 = (__int128 *)(v16 + 8);
          if ( ((unsigned __int8)v17 & 1) != 0 )
          {
            v79 = v18;
            v19 = &v79;
          }
          if ( (*(_BYTE *)v19 != 0xFE || (*((_BYTE *)v19 + 1) & 0xC0) != 0x80)
            && (*(_WORD *)v19
             || *((_WORD *)v19 + 1)
             || *((_WORD *)v19 + 2)
             || *((_WORD *)v19 + 3)
             || *((_WORD *)v19 + 4)
             || *((_WORD *)v19 + 5)
             || *((_WORD *)v19 + 6)
             || *((_WORD *)v19 + 7) != 256) )
          {
            if ( *(_BYTE *)v19 != 0xFE || (v56 = *((_BYTE *)v19 + 1), v20 = 5, (v56 & 0xC0) != 0xC0) )
              v20 = 14;
          }
          else
          {
            v20 = 2;
          }
        }
        if ( !*v17
          && !*(_WORD *)(v16 + 10)
          && !*(_WORD *)(v16 + 12)
          && !*(_WORD *)(v16 + 14)
          && !*(_WORD *)(v16 + 16)
          && !*(_WORD *)(v16 + 18)
          && !*(_WORD *)(v16 + 20)
          && *(_WORD *)(v16 + 22) == 256
          || v20 == 14 )
        {
          *(_DWORD *)(v16 + 24) = 0;
        }
        if ( *(_DWORD *)(v16 + 24) >> 28 == v20 )
          *(_DWORD *)(v16 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v16 + 4) = *(_DWORD *)v13;
        *(_WORD *)v16 = 2;
        *(_WORD *)(v16 + 2) = v15;
        *(_QWORD *)(v16 + 8) = 0LL;
      }
      *(_WORD *)(56LL * (unsigned int)*v5 + v7 + 28) = *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL);
      v21 = 56LL * (unsigned int)*v5;
      if ( *(_WORD *)(v21 + v7 + 28) == 23 )
      {
        *(_QWORD *)(v21 + v7 + 28) = 23LL;
        *(_QWORD *)(v21 + v7 + 36) = 0LL;
        *(_QWORD *)(v21 + v7 + 44) = 0LL;
        *(_DWORD *)(v21 + v7 + 52) = 0;
      }
      else
      {
        *(_QWORD *)(v21 + v7 + 28) = 2LL;
        *(_QWORD *)(v21 + v7 + 36) = 0LL;
      }
      v22 = v71;
      if ( v71 )
      {
        memset((void *)(v71 + 32LL * (unsigned int)*v5), 0, 0x20uLL);
        *(_DWORD *)(32LL * (unsigned int)*v5 + v22 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 72));
        *(_QWORD *)(32LL * (unsigned int)*v5 + v22 + 16) = *(_QWORD *)(v10 - 56);
        *(_QWORD *)(32LL * (unsigned int)*v5 + v22 + 24) = *(_QWORD *)(v10 - 48);
        if ( (*(_BYTE *)(v10 + 129) & 4) != 0 || (v23 = 1, *(_WORD *)(v10 - 8)) )
          v23 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v5 + v22 + 3) = v23;
      }
      v24 = v72;
      if ( v72 )
      {
        *(_BYTE *)(v72 + 16LL * (unsigned int)*v5 + 4) = (~*(_BYTE *)(v10 + 128) & 0x40) != 0;
        *(_DWORD *)(v24 + 16LL * (unsigned int)*v5) = 2;
        *(_DWORD *)(v24 + 16LL * (unsigned int)*v5 + 8) = 0;
        *(_DWORD *)(v24 + 16LL * (unsigned int)*v5 + 12) = 6;
      }
      ++*v5;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v10 - 104));
    KeLowerIrql(v11);
    if ( !*(_DWORD *)(v10 - 96) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v10 + 8);
      }
      else
      {
        *(_QWORD *)(v10 + 8) = 0LL;
        TcpCleanupListenerWorkQueueRoutine((_QWORD *)(v10 + 8));
      }
    }
    v25 = SpinLock;
    v26 = v68;
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)v25 + 2) )
      ;
    v28 = v64;
    v29 = v65;
    *v65 = v64;
    if ( v28 && (v28 & 3) == 0 )
      *(_QWORD *)((v28 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v29;
    v30 = v69;
    while ( *v29 )
    {
      while ( 1 )
      {
        v50 = *v29;
        if ( !*v29 || (v50 & 3) != 0 )
        {
          v51 = *(__int64 (__fastcall **)(unsigned __int64, __int64, _WORD *))(v8 + 112);
          if ( v51 )
          {
            LOBYTE(v27) = v50 & 3;
            v52 = v51(v50 & 0xFFFFFFFFFFFFFFFCuLL, v27, v60);
          }
          else
          {
            v60[0] = 0;
            v52 = 0LL;
          }
          if ( v52 != -1 )
            break;
        }
        v29 = (__int64 *)(*v29 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !*v29 )
        {
          v29 = 0LL;
          break;
        }
      }
      if ( !v29 )
        goto LABEL_54;
      LOBYTE(v27) = *(_BYTE *)v29 & 3;
      if ( (_BYTE)v27 == v30 )
      {
        v53 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v8 + 128);
        if ( !v53 || v53(*v29 & 0xFFFFFFFFFFFFFFFCuLL, v27, 0LL, 0LL, 0LL) )
          goto LABEL_53;
      }
      v29 = (__int64 *)(*v29 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    v29 = 0LL;
LABEL_53:
    if ( !v29 )
    {
LABEL_54:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 5, 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag((PVOID)v25[3], 0);
        v25[3] = 0LL;
      }
      v10 = 0LL;
      goto LABEL_57;
    }
    v10 = *v29 & 0xFFFFFFFFFFFFFFFCuLL;
    v64 = *(_QWORD *)v10;
    *(_QWORD *)v10 = &v64;
    v65 = (__int64 *)v10;
    if ( v64 && (v64 & 3) == 0 )
      *(_QWORD *)((v64 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v64;
LABEL_57:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v10 )
      goto LABEL_85;
    v31 = (_RTL_BITMAP *)(v8 + 216);
    BitMapHeader = (PRTL_BITMAP)(v8 + 216);
    SetBits = RtlFindSetBits((PRTL_BITMAP)(v8 + 216), 1u, v26 + 1);
    v33 = SetBits;
    if ( SetBits == -1 )
      goto LABEL_60;
    v34 = *(_DWORD *)(v8 + 156);
    v35 = __ROR2__(v34, 8);
    if ( !v35
      || (unsigned __int16)SetBits < v35
      || (unsigned __int16)SetBits > (unsigned __int16)(v35 + HIWORD(v34) - 1) )
    {
      goto LABEL_60;
    }
    v33 = HIWORD(v34) + (unsigned __int16)__ROR2__(v34, 8);
LABEL_137:
    if ( v33 > 0xFFFF )
      v33 = 0;
    while ( 1 )
    {
LABEL_60:
      if ( v33 == -1 || v33 <= v26 )
      {
        v10 = 0LL;
LABEL_84:
        if ( !v10 )
          return v9;
LABEL_85:
        v5 = (_DWORD *)v73;
        v7 = v74;
        v6 = v70;
        goto LABEL_2;
      }
      v36 = v69;
      v37 = (unsigned __int16)__ROR2__(__ROR2__(v33, 8), 8);
      v38 = *(_QWORD *)(v8 + 8 * (v37 >> 8) + 232);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &v77);
      while ( *(_DWORD *)(v38 + 8) )
        ;
      if ( *(_WORD *)(v38 + 16) )
      {
        v40 = *(_QWORD *)(v38 + 24) + 24LL * (unsigned __int8)v37;
        v41 = (__int64 *)(v40 + 8);
        if ( *(_QWORD *)(v40 + 8) )
        {
          v42 = PortPoolInCurrentCompartment;
          while ( 1 )
          {
            while ( 1 )
            {
              v43 = *v41;
              if ( *v41 )
              {
                if ( (v43 & 3) == 0 )
                  break;
              }
              v44 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v42 + 112);
              if ( v44 )
              {
                LOBYTE(v39) = v43 & 3;
                v45 = v44(v43 & 0xFFFFFFFFFFFFFFFCuLL, v39, &v61);
              }
              else
              {
                v61 = 0;
                v45 = 0LL;
              }
              if ( v45 == -1 )
                break;
LABEL_72:
              if ( !v41 )
                goto LABEL_80;
              LOBYTE(v39) = *(_BYTE *)v41 & 3;
              if ( (_BYTE)v39 == v36 )
              {
                v46 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v42 + 128);
                if ( !v46 || v46(*v41 & 0xFFFFFFFFFFFFFFFCuLL, v39, 0LL, 0LL, 0LL) )
                  goto LABEL_76;
              }
              v41 = (__int64 *)(*v41 & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !*v41 )
                goto LABEL_87;
            }
            v41 = (__int64 *)(*v41 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !*v41 )
            {
              v41 = 0LL;
              goto LABEL_72;
            }
          }
        }
LABEL_87:
        v41 = 0LL;
LABEL_76:
        if ( !v41 )
        {
LABEL_80:
          v10 = 0LL;
LABEL_81:
          v8 = PortPoolInCurrentCompartment;
          v31 = BitMapHeader;
          goto LABEL_82;
        }
        v10 = *v41 & 0xFFFFFFFFFFFFFFFCuLL;
        v67 = v40;
        SpinLock = (PKSPIN_LOCK)v38;
        _InterlockedAdd((volatile signed __int32 *)(v38 + 20), 1u);
        v47 = (__int64 *)(*v41 & 0xFFFFFFFFFFFFFFFCuLL);
        v64 = *v47;
        *v47 = (__int64)&v64;
        v65 = v47;
        if ( !v64 )
          goto LABEL_81;
        v31 = BitMapHeader;
        v8 = PortPoolInCurrentCompartment;
        if ( (v64 & 3) == 0 )
          *(_QWORD *)((v64 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v64;
      }
      else
      {
        v10 = 0LL;
      }
LABEL_82:
      KeReleaseInStackQueuedSpinLock(&v77);
      if ( v10 )
      {
        v68 = v33;
        goto LABEL_84;
      }
      v26 = v33;
      v33 = RtlFindSetBits(v31, 1u, v33 + 1);
      if ( v33 != -1 )
      {
        v48 = *(_DWORD *)(v8 + 156);
        v49 = __ROR2__(v48, 8);
        if ( v49 )
        {
          if ( (unsigned __int16)v33 >= v49 && (unsigned __int16)v33 <= (unsigned __int16)(v49 + HIWORD(v48) - 1) )
          {
            v33 = HIWORD(v48) + (unsigned __int16)__ROR2__(v48, 8);
            goto LABEL_137;
          }
        }
      }
    }
  }
  TcpDereferenceListener(v10 - 120);
  v57 = SpinLock;
  RtlAcquireWriteLock((__int64)SpinLock, &v78);
  v58 = v64;
  v59 = v65;
  *v65 = v64;
  if ( v58 && (v58 & 3) == 0 )
    *(_QWORD *)((v58 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v59;
  DereferenceAssignmentArray((__int64)v57);
  KeReleaseInStackQueuedSpinLock(&v78);
  return 261;
}
