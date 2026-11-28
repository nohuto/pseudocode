/*
 * XREFs of TcpEnumerateListeners @ 0x1C00849A8
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009769C (TcpEnumerateConnectionType.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C005CF9C (DereferenceAssignmentArray.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     TcpDereferenceListener @ 0x1C00663A4 (TcpDereferenceListener.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetBeginEnumeratePortPool @ 0x1C009CB38 (InetBeginEnumeratePortPool.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  int v6; // r14d
  __int64 v7; // r13
  __int64 v8; // r12
  unsigned int v9; // ebx
  __int64 *v10; // rdi
  __int64 *v11; // rsi
  KIRQL v12; // r14
  __int64 v13; // rax
  __int128 *v14; // r9
  int v15; // eax
  __int16 v16; // dx
  __int64 v17; // r8
  _WORD *v18; // rdx
  __int128 v19; // xmm0
  __int128 *v20; // rcx
  int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rdi
  char v24; // cl
  PKSPIN_LOCK v25; // rsi
  PERESOURCE v26; // r13
  ULONG v27; // r15d
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 *v30; // rdi
  char v31; // r14
  bool v32; // zf
  _RTL_BITMAP *p_Blink; // r14
  ULONG i; // r8d
  ULONG SetBits; // esi
  unsigned int OwnerThread_high; // eax
  unsigned __int16 v37; // dx
  char v38; // r12
  unsigned __int64 v39; // rdi
  __int64 v40; // r15
  __int64 v41; // rdx
  __int64 v42; // r13
  __int64 *v43; // r14
  PERESOURCE v44; // rdi
  __int64 v45; // rcx
  _LIST_ENTRY *v46; // rax
  __int64 v47; // rax
  unsigned __int8 (__fastcall *v48)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v49; // rcx
  __int64 v51; // rcx
  _LIST_ENTRY *Blink; // rax
  __int64 v53; // rax
  unsigned __int8 (__fastcall *v54)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v55; // rax
  char v56; // al
  PKSPIN_LOCK v57; // rsi
  __int64 v58; // rax
  __int64 *v59; // rdx
  __int16 v60[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v61; // [rsp+34h] [rbp-CCh] BYREF
  PERESOURCE v62; // [rsp+38h] [rbp-C8h]
  _RTL_BITMAP *v63; // [rsp+40h] [rbp-C0h]
  __int64 v64; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v65; // [rsp+50h] [rbp-B0h]
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-A8h]
  __int64 v67; // [rsp+60h] [rbp-A0h]
  ULONG v68; // [rsp+68h] [rbp-98h]
  char v69; // [rsp+6Ch] [rbp-94h]
  int v70; // [rsp+78h] [rbp-88h]
  __int64 v71; // [rsp+80h] [rbp-80h] BYREF
  __int64 v72; // [rsp+88h] [rbp-78h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h]
  __int64 v74; // [rsp+98h] [rbp-68h]
  __int64 v75; // [rsp+A0h] [rbp-60h]
  __int64 v76; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v81; // [rsp+110h] [rbp+10h] BYREF

  v5 = a5;
  v6 = a4;
  v70 = a4;
  v7 = a3;
  v74 = a3;
  v8 = a1;
  v76 = a1;
  LOBYTE(a3) = 2;
  v73 = (__int64)a5;
  v75 = a2;
  v9 = 0;
  v10 = (__int64 *)InetBeginEnumeratePortPool(TcpPortPool, a2, a3, &v64);
  if ( !v10 )
    return v9;
LABEL_2:
  v11 = v10 - 15;
  if ( *v5 != v6 )
  {
    v12 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v11 + 1) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v11 + 4);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 1, &v77);
      _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
    }
    if ( (*((_DWORD *)v11 + 7) & 2) != 0 )
    {
      v13 = v11[12];
      if ( v13 )
      {
        v55 = *(_QWORD *)(v13 + 16);
        v14 = *(__int128 **)v55;
        v15 = *(_DWORD *)(v55 + 8);
      }
      else
      {
        v14 = (__int128 *)&in6addr_any;
        v15 = 0;
        if ( *(_WORD *)(v11[13] + 24) != 23 )
          v14 = (__int128 *)&in4addr_any;
      }
      v16 = *((_WORD *)v11 + 57);
      v17 = v8 + 56LL * (unsigned int)*v5;
      if ( *(_WORD *)(v11[13] + 24) == 23 )
      {
        *(_WORD *)(v17 + 2) = v16;
        v18 = (_WORD *)(v17 + 8);
        *(_WORD *)v17 = 23;
        *(_DWORD *)(v17 + 4) = 0;
        v19 = *v14;
        *(_DWORD *)(v17 + 24) = v15;
        *(_OWORD *)(v17 + 8) = v19;
        if ( *(_BYTE *)(v17 + 8) == 0xFF )
        {
          v21 = *(_BYTE *)(v17 + 9) & 0xF;
        }
        else
        {
          v20 = (__int128 *)(v17 + 8);
          if ( ((unsigned __int8)v18 & 1) != 0 )
          {
            v81 = v19;
            v20 = &v81;
          }
          if ( (*(_BYTE *)v20 != 0xFE || (*((_BYTE *)v20 + 1) & 0xC0) != 0x80)
            && (*(_WORD *)v20
             || *((_WORD *)v20 + 1)
             || *((_WORD *)v20 + 2)
             || *((_WORD *)v20 + 3)
             || *((_WORD *)v20 + 4)
             || *((_WORD *)v20 + 5)
             || *((_WORD *)v20 + 6)
             || *((_WORD *)v20 + 7) != 256) )
          {
            if ( *(_BYTE *)v20 != 0xFE || (v56 = *((_BYTE *)v20 + 1), v21 = 5, (v56 & 0xC0) != 0xC0) )
              v21 = 14;
          }
          else
          {
            v21 = 2;
          }
        }
        if ( !*v18
          && !*(_WORD *)(v17 + 10)
          && !*(_WORD *)(v17 + 12)
          && !*(_WORD *)(v17 + 14)
          && !*(_WORD *)(v17 + 16)
          && !*(_WORD *)(v17 + 18)
          && !*(_WORD *)(v17 + 20)
          && *(_WORD *)(v17 + 22) == 256
          || v21 == 14 )
        {
          *(_DWORD *)(v17 + 24) = 0;
        }
        if ( *(_DWORD *)(v17 + 24) >> 28 == v21 )
          *(_DWORD *)(v17 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v17 + 4) = *(_DWORD *)v14;
        *(_WORD *)v17 = 2;
        *(_WORD *)(v17 + 2) = v16;
        *(_QWORD *)(v17 + 8) = 0LL;
      }
      *(_WORD *)(56LL * (unsigned int)*v5 + v8 + 28) = *(_WORD *)(v11[13] + 24);
      v22 = 56LL * (unsigned int)*v5;
      if ( *(_WORD *)(v22 + v8 + 28) == 23 )
      {
        *(_QWORD *)(v22 + v8 + 28) = 23LL;
        *(_QWORD *)(v22 + v8 + 36) = 0LL;
        *(_QWORD *)(v22 + v8 + 44) = 0LL;
        *(_DWORD *)(v22 + v8 + 52) = 0;
      }
      else
      {
        *(_QWORD *)(v22 + v8 + 28) = 2LL;
        *(_QWORD *)(v22 + v8 + 36) = 0LL;
      }
      v23 = v75;
      if ( v75 )
      {
        memset((void *)(v75 + 32LL * (unsigned int)*v5), 0, 0x20uLL);
        *(_DWORD *)(32LL * (unsigned int)*v5 + v23 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v11[6]);
        *(_QWORD *)(32LL * (unsigned int)*v5 + v23 + 16) = v11[8];
        *(_QWORD *)(32LL * (unsigned int)*v5 + v23 + 24) = v11[9];
        if ( (*((_BYTE *)v11 + 249) & 4) != 0 || (v24 = 1, *((_WORD *)v11 + 56)) )
          v24 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v5 + v23 + 3) = v24;
      }
      if ( v7 )
      {
        *(_BYTE *)(v7 + 16LL * (unsigned int)*v5 + 4) = (~*((_BYTE *)v11 + 248) & 0x40) != 0;
        *(_DWORD *)(v7 + 16LL * (unsigned int)*v5) = 2;
        *(_DWORD *)(v7 + 16LL * (unsigned int)*v5 + 8) = 0;
        *(_DWORD *)(v7 + 16LL * (unsigned int)*v5 + 12) = 6;
      }
      ++*v5;
    }
    _InterlockedDecrement((volatile signed __int32 *)v11 + 4);
    KeLowerIrql(v12);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 6, 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v11 + 16);
      }
      else
      {
        v11[16] = 0LL;
        TcpCleanupListenerWorkQueueRoutine(v11 + 16);
      }
    }
    v25 = SpinLock;
    v26 = TcpPortPool;
    v27 = v68;
    v62 = TcpPortPool;
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)v25 + 2) )
      ;
    v29 = v64;
    v30 = v65;
    *v65 = v64;
    if ( v29 && (v29 & 3) == 0 )
      *(_QWORD *)((v29 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v30;
    v31 = v69;
    while ( *v30 )
    {
      while ( 1 )
      {
        v71 = 0LL;
        v51 = *v30;
        if ( !*v30 || (v51 & 3) != 0 )
        {
          Blink = v26[1].SystemResourcesList.Blink;
          if ( Blink )
          {
            LOBYTE(v28) = v51 & 3;
            v53 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, __int64 *))Blink)(
                    v51 & 0xFFFFFFFFFFFFFFFCuLL,
                    v28,
                    v60,
                    &v71);
          }
          else
          {
            v60[0] = 0;
            v53 = 0LL;
            v71 = 0LL;
          }
          if ( v53 != -1 )
            break;
        }
        v30 = (__int64 *)(*v30 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !*v30 )
        {
          v30 = 0LL;
          break;
        }
      }
      if ( !v30 )
        goto LABEL_53;
      LOBYTE(v28) = *(_BYTE *)v30 & 3;
      if ( (_BYTE)v28 == v31 )
      {
        v54 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))&v26[1].ActiveCount;
        if ( !v54 || v54(*v30 & 0xFFFFFFFFFFFFFFFCuLL, v28, 0LL, 0LL, 0LL) )
          goto LABEL_52;
      }
      v30 = (__int64 *)(*v30 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    v30 = 0LL;
LABEL_52:
    if ( !v30 )
    {
LABEL_53:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 5, 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag((PVOID)v25[3], 0);
        v25[3] = 0LL;
      }
      v10 = 0LL;
      goto LABEL_56;
    }
    v10 = (__int64 *)(*v30 & 0xFFFFFFFFFFFFFFFCuLL);
    v64 = *v10;
    *v10 = (__int64)&v64;
    v65 = v10;
    if ( v64 && (v64 & 3) == 0 )
      *(_QWORD *)((v64 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v64;
LABEL_56:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v32 = v10 == 0LL;
    if ( v10 )
      goto LABEL_85;
    p_Blink = (_RTL_BITMAP *)&v26[2].SystemResourcesList.Blink;
    v63 = (_RTL_BITMAP *)&v26[2].SystemResourcesList.Blink;
    for ( i = v27 + 1; ; i = SetBits + 1 )
    {
      SetBits = RtlFindSetBits(p_Blink, 1u, i);
      if ( SetBits != -1 )
      {
        OwnerThread_high = HIDWORD(v26[1].OwnerEntry.OwnerThread);
        v37 = __ROR2__(OwnerThread_high, 8);
        if ( v37 )
        {
          if ( (unsigned __int16)SetBits >= v37
            && (unsigned __int16)SetBits <= (unsigned __int16)(v37 + HIWORD(OwnerThread_high) - 1) )
          {
            SetBits = HIWORD(OwnerThread_high) + (unsigned __int16)__ROR2__(OwnerThread_high, 8);
            if ( SetBits > 0xFFFF )
              SetBits = 0;
          }
        }
      }
      if ( SetBits == -1 || SetBits <= v27 )
      {
        v10 = 0LL;
LABEL_84:
        v32 = v10 == 0LL;
LABEL_85:
        v5 = (_DWORD *)v73;
        v8 = v76;
        v7 = v74;
        v6 = v70;
        if ( v32 )
          return v9;
        goto LABEL_2;
      }
      v38 = v69;
      v39 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
      v40 = *((_QWORD *)&v26[2].ActiveCount + (v39 >> 8));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v40, &v78);
      while ( *(_DWORD *)(v40 + 8) )
        ;
      if ( *(_WORD *)(v40 + 16) )
      {
        v42 = *(_QWORD *)(v40 + 24) + 24LL * (unsigned __int8)v39;
        v43 = (__int64 *)(v42 + 8);
        if ( *(_QWORD *)(v42 + 8) )
        {
          v44 = v62;
          while ( 1 )
          {
            while ( 1 )
            {
              v72 = 0LL;
              v45 = *v43;
              if ( *v43 )
              {
                if ( (v45 & 3) == 0 )
                  break;
              }
              v46 = v44[1].SystemResourcesList.Blink;
              if ( v46 )
              {
                LOBYTE(v41) = v45 & 3;
                v47 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, __int64 *))v46)(
                        v45 & 0xFFFFFFFFFFFFFFFCuLL,
                        v41,
                        &v61,
                        &v72);
              }
              else
              {
                v61 = 0;
                v47 = 0LL;
                v72 = 0LL;
              }
              if ( v47 == -1 )
                break;
LABEL_72:
              if ( !v43 )
                goto LABEL_80;
              LOBYTE(v41) = *(_BYTE *)v43 & 3;
              if ( (_BYTE)v41 == v38 )
              {
                v48 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))&v44[1].ActiveCount;
                if ( !v48 || v48(*v43 & 0xFFFFFFFFFFFFFFFCuLL, v41, 0LL, 0LL, 0LL) )
                  goto LABEL_76;
              }
              v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !*v43 )
                goto LABEL_105;
            }
            v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !*v43 )
            {
              v43 = 0LL;
              goto LABEL_72;
            }
          }
        }
LABEL_105:
        v43 = 0LL;
LABEL_76:
        if ( !v43 )
        {
LABEL_80:
          v10 = 0LL;
LABEL_81:
          p_Blink = v63;
          v26 = v62;
          goto LABEL_82;
        }
        v10 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
        v67 = v42;
        SpinLock = (PKSPIN_LOCK)v40;
        _InterlockedAdd((volatile signed __int32 *)(v40 + 20), 1u);
        v49 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
        v64 = *v49;
        *v49 = (__int64)&v64;
        v65 = v49;
        if ( !v64 )
          goto LABEL_81;
        v26 = v62;
        p_Blink = v63;
        if ( (v64 & 3) == 0 )
          *(_QWORD *)((v64 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v64;
      }
      else
      {
        v10 = 0LL;
      }
LABEL_82:
      KeReleaseInStackQueuedSpinLock(&v78);
      if ( v10 )
      {
        v68 = SetBits;
        goto LABEL_84;
      }
      v27 = SetBits;
    }
  }
  TcpDereferenceListener((__int64)(v10 - 15));
  v57 = SpinLock;
  RtlAcquireWriteLock((__int64)SpinLock, &v79);
  v58 = v64;
  v59 = v65;
  *v65 = v64;
  if ( v58 && (v58 & 3) == 0 )
    *(_QWORD *)((v58 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v59;
  DereferenceAssignmentArray((__int64)v57);
  KeReleaseInStackQueuedSpinLock(&v79);
  if ( v10 )
    return 261;
  return v9;
}
