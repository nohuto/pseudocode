/*
 * XREFs of TcpEnumerateListeners @ 0x1C007B734
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007BE80 (TcpEnumerateConnectionType.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     InetBeginEnumeratePortPool @ 0x1C007C758 (InetBeginEnumeratePortPool.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C007E9D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     DereferenceAssignmentArray @ 0x1C00A1C10 (DereferenceAssignmentArray.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00ACB40 (TcpGetPortPoolInCurrentCompartment.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  int v6; // esi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r12
  __int64 *v11; // rbx
  __int64 *v12; // rdi
  KIRQL v13; // si
  __int64 v14; // rax
  __int128 *v15; // r9
  int v16; // eax
  __int16 v17; // dx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rbx
  char v21; // cl
  PKSPIN_LOCK v22; // rdi
  ULONG v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 *v26; // rbx
  char v27; // si
  _RTL_BITMAP *v28; // r13
  ULONG SetBits; // edi
  unsigned int v30; // ecx
  unsigned __int16 v31; // dx
  __int64 *i; // rsi
  __int64 v33; // rsi
  unsigned int v34; // eax
  unsigned __int16 v35; // dx
  char v36; // r12
  unsigned __int64 v37; // rbx
  __int64 v38; // r14
  __int64 v39; // rdx
  __int64 v40; // r15
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v44; // rax
  unsigned __int8 (__fastcall *v45)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v46; // rcx
  _WORD *v47; // rdx
  __int128 v48; // xmm0
  __int128 *v49; // rcx
  int v50; // ecx
  __int64 v51; // rcx
  __int64 (__fastcall *v52)(unsigned __int64, __int64, _WORD *); // rax
  __int64 v53; // rax
  unsigned __int8 (__fastcall *v54)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v55; // rax
  char v57; // al
  PKSPIN_LOCK v58; // rdi
  __int64 v59; // rax
  __int64 *v60; // rdx
  __int64 PortPoolInCurrentCompartment; // [rsp+30h] [rbp-D0h]
  _WORD v62[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v63; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v64; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v65; // [rsp+48h] [rbp-B8h]
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp-B0h]
  __int64 v67; // [rsp+58h] [rbp-A8h]
  ULONG v68; // [rsp+60h] [rbp-A0h]
  char v69; // [rsp+64h] [rbp-9Ch]
  int v70; // [rsp+70h] [rbp-90h]
  __int64 v71; // [rsp+78h] [rbp-88h]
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
  v7 = a3;
  v70 = a4;
  v8 = a1;
  v71 = a3;
  v72 = a2;
  v74 = a1;
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  LOBYTE(v9) = 2;
  v10 = PortPoolInCurrentCompartment;
  v11 = (__int64 *)InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, v9, &v64);
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = v11 - 15;
      if ( *v5 == v6 )
        break;
      v13 = KfRaiseIrql(2u);
      _InterlockedAdd((volatile signed __int32 *)v12 + 4, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v12 + 1) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v12 + 4);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12 + 1, &v75);
        _InterlockedAdd((volatile signed __int32 *)v12 + 4, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
      }
      if ( (*((_DWORD *)v12 + 7) & 2) != 0 )
      {
        v14 = v12[12];
        if ( v14 )
        {
          v55 = *(_QWORD *)(v14 + 16);
          v15 = *(__int128 **)v55;
          v16 = *(_DWORD *)(v55 + 8);
        }
        else
        {
          v15 = (__int128 *)&in6addr_any;
          v16 = 0;
          if ( *(_WORD *)(v12[13] + 24) != 23 )
            v15 = (__int128 *)&in4addr_any;
        }
        v17 = *((_WORD *)v12 + 57);
        v18 = v8 + 56LL * (unsigned int)*v5;
        if ( *(_WORD *)(v12[13] + 24) == 23 )
        {
          *(_WORD *)(v18 + 2) = v17;
          v47 = (_WORD *)(v18 + 8);
          *(_WORD *)v18 = 23;
          *(_DWORD *)(v18 + 4) = 0;
          v48 = *v15;
          *(_DWORD *)(v18 + 24) = v16;
          *(_OWORD *)(v18 + 8) = v48;
          if ( *(_BYTE *)(v18 + 8) == 0xFF )
          {
            v50 = *(_BYTE *)(v18 + 9) & 0xF;
          }
          else
          {
            v49 = (__int128 *)(v18 + 8);
            if ( ((unsigned __int8)v47 & 1) != 0 )
            {
              v79 = v48;
              v49 = &v79;
            }
            if ( (*(_BYTE *)v49 != 0xFE || (*((_BYTE *)v49 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v49
               || *((_WORD *)v49 + 1)
               || *((_WORD *)v49 + 2)
               || *((_WORD *)v49 + 3)
               || *((_WORD *)v49 + 4)
               || *((_WORD *)v49 + 5)
               || *((_WORD *)v49 + 6)
               || *((_WORD *)v49 + 7) != 256) )
            {
              if ( *(_BYTE *)v49 != 0xFE || (v57 = *((_BYTE *)v49 + 1), v50 = 5, (v57 & 0xC0) != 0xC0) )
                v50 = 14;
            }
            else
            {
              v50 = 2;
            }
          }
          if ( !*v47
            && !*(_WORD *)(v18 + 10)
            && !*(_WORD *)(v18 + 12)
            && !*(_WORD *)(v18 + 14)
            && !*(_WORD *)(v18 + 16)
            && !*(_WORD *)(v18 + 18)
            && !*(_WORD *)(v18 + 20)
            && *(_WORD *)(v18 + 22) == 256
            || v50 == 14 )
          {
            *(_DWORD *)(v18 + 24) = 0;
          }
          if ( *(_DWORD *)(v18 + 24) >> 28 == v50 )
            *(_DWORD *)(v18 + 24) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v18 + 4) = *(_DWORD *)v15;
          *(_WORD *)v18 = 2;
          *(_WORD *)(v18 + 2) = v17;
          *(_QWORD *)(v18 + 8) = 0LL;
        }
        *(_WORD *)(56LL * (unsigned int)*v5 + v8 + 28) = *(_WORD *)(v12[13] + 24);
        v19 = 56LL * (unsigned int)*v5;
        if ( *(_WORD *)(v19 + v8 + 28) == 23 )
        {
          *(_QWORD *)(v19 + v8 + 28) = 23LL;
          *(_QWORD *)(v19 + v8 + 36) = 0LL;
          *(_QWORD *)(v19 + v8 + 44) = 0LL;
          *(_DWORD *)(v19 + v8 + 52) = 0;
        }
        else
        {
          *(_QWORD *)(v19 + v8 + 28) = 2LL;
          *(_QWORD *)(v19 + v8 + 36) = 0LL;
        }
        v20 = v72;
        if ( v72 )
        {
          memset((void *)(v72 + 32LL * (unsigned int)*v5), 0, 0x20uLL);
          *(_DWORD *)(32LL * (unsigned int)*v5 + v20 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v12[6]);
          *(_QWORD *)(32LL * (unsigned int)*v5 + v20 + 16) = v12[8];
          *(_QWORD *)(32LL * (unsigned int)*v5 + v20 + 24) = v12[9];
          if ( (*((_BYTE *)v12 + 250) & 4) != 0 || (v21 = 1, *((_WORD *)v12 + 56)) )
            v21 = 0;
          *(_BYTE *)(32LL * (unsigned int)*v5 + v20 + 3) = v21;
        }
        if ( v7 )
        {
          *(_BYTE *)(v7 + 16LL * (unsigned int)*v5 + 4) = (~*((_BYTE *)v12 + 249) & 0x40) != 0;
          *(_DWORD *)(v7 + 16LL * (unsigned int)*v5) = 2;
          *(_DWORD *)(v7 + 16LL * (unsigned int)*v5 + 8) = 0;
          *(_DWORD *)(v7 + 16LL * (unsigned int)*v5 + 12) = 6;
        }
        ++*v5;
      }
      _InterlockedDecrement((volatile signed __int32 *)v12 + 4);
      KeLowerIrql(v13);
      if ( !*((_DWORD *)v12 + 6) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 6, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v12 + 16);
        }
        else
        {
          v12[16] = 0LL;
          TcpCleanupListenerWorkQueueRoutine();
        }
      }
      v22 = SpinLock;
      v23 = v68;
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v22 + 2) )
        ;
      v25 = v64;
      v26 = v65;
      *v65 = v64;
      if ( v25 && (v25 & 3) == 0 )
        *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v26;
      v27 = v69;
      while ( *v26 )
      {
        while ( 1 )
        {
          v51 = *v26;
          if ( !*v26 || (v51 & 3) != 0 )
          {
            v52 = *(__int64 (__fastcall **)(unsigned __int64, __int64, _WORD *))(v10 + 112);
            if ( v52 )
            {
              LOBYTE(v24) = v51 & 3;
              v53 = v52(v51 & 0xFFFFFFFFFFFFFFFCuLL, v24, v62);
            }
            else
            {
              v62[0] = 0;
              v53 = 0LL;
            }
            if ( v53 != -1 )
              break;
          }
          v26 = (__int64 *)(*v26 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*v26 )
          {
            v26 = 0LL;
            break;
          }
        }
        if ( !v26 )
          goto LABEL_29;
        LOBYTE(v24) = *(_BYTE *)v26 & 3;
        if ( (_BYTE)v24 == v27 )
        {
          v54 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v10 + 128);
          if ( !v54 || v54(*v26 & 0xFFFFFFFFFFFFFFFCuLL, v24, 0LL, 0LL, 0LL) )
            goto LABEL_28;
        }
        v26 = (__int64 *)(*v26 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      v26 = 0LL;
LABEL_28:
      if ( !v26 )
      {
LABEL_29:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 5, 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag((PVOID)v22[3], 0);
          v22[3] = 0LL;
        }
        v11 = 0LL;
        goto LABEL_32;
      }
      v11 = (__int64 *)(*v26 & 0xFFFFFFFFFFFFFFFCuLL);
      v64 = *v11;
      *v11 = (__int64)&v64;
      v65 = v11;
      if ( v64 && (v64 & 3) == 0 )
        *(_QWORD *)((v64 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v64;
LABEL_32:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v11 )
      {
        v28 = (_RTL_BITMAP *)(v10 + 216);
        SetBits = RtlFindSetBits((PRTL_BITMAP)(v10 + 216), 1u, v23 + 1);
        if ( SetBits != -1 )
        {
          v30 = *(_DWORD *)(v10 + 156);
          v31 = __ROR2__(v30, 8);
          if ( v31 )
          {
            if ( (unsigned __int16)SetBits >= v31
              && (unsigned __int16)SetBits <= (unsigned __int16)(v31 + HIWORD(v30) - 1) )
            {
              SetBits = HIWORD(v30) + (unsigned __int16)__ROR2__(v30, 8);
              goto LABEL_138;
            }
          }
        }
        while ( SetBits != -1 && SetBits > v23 )
        {
          v33 = PortPoolInCurrentCompartment;
          v36 = v69;
          v37 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
          v38 = *(_QWORD *)(PortPoolInCurrentCompartment + 8 * (v37 >> 8) + 232);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &v77);
          while ( *(_DWORD *)(v38 + 8) )
            ;
          if ( *(_WORD *)(v38 + 16) )
          {
            v40 = *(_QWORD *)(v38 + 24) + 24LL * (unsigned __int8)v37;
            for ( i = (__int64 *)(v40 + 8); *i; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              while ( 1 )
              {
                v41 = *i;
                if ( !*i || (v41 & 3) != 0 )
                {
                  v42 = PortPoolInCurrentCompartment;
                  v43 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(PortPoolInCurrentCompartment
                                                                                       + 112);
                  if ( v43 )
                  {
                    LOBYTE(v39) = v41 & 3;
                    v44 = v43(v41 & 0xFFFFFFFFFFFFFFFCuLL, v39, &v63);
                  }
                  else
                  {
                    v63 = 0;
                    v44 = 0LL;
                  }
                  if ( v44 != -1 )
                    break;
                }
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !*i )
                {
                  v42 = PortPoolInCurrentCompartment;
                  i = 0LL;
                  break;
                }
              }
              if ( !i )
                goto LABEL_38;
              LOBYTE(v39) = *(_BYTE *)i & 3;
              if ( (_BYTE)v39 == v36 )
              {
                v45 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v42 + 128);
                if ( !v45 || v45(*i & 0xFFFFFFFFFFFFFFFCuLL, v39, 0LL, 0LL, 0LL) )
                  goto LABEL_37;
              }
            }
            i = 0LL;
LABEL_37:
            if ( !i )
            {
LABEL_38:
              v11 = 0LL;
LABEL_39:
              v33 = PortPoolInCurrentCompartment;
              goto LABEL_40;
            }
            v11 = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
            v67 = v40;
            SpinLock = (PKSPIN_LOCK)v38;
            _InterlockedAdd((volatile signed __int32 *)(v38 + 20), 1u);
            v46 = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
            v64 = *v46;
            *v46 = (__int64)&v64;
            v65 = v46;
            if ( !v64 )
              goto LABEL_39;
            v33 = PortPoolInCurrentCompartment;
            if ( (v64 & 3) == 0 )
              *(_QWORD *)((v64 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v64;
          }
          else
          {
            v11 = 0LL;
          }
LABEL_40:
          KeReleaseInStackQueuedSpinLock(&v77);
          if ( v11 )
          {
            v68 = SetBits;
            goto LABEL_59;
          }
          v23 = SetBits;
          SetBits = RtlFindSetBits(v28, 1u, SetBits + 1);
          if ( SetBits != -1 )
          {
            v34 = *(_DWORD *)(v33 + 156);
            v35 = __ROR2__(v34, 8);
            if ( v35 )
            {
              if ( (unsigned __int16)SetBits >= v35
                && (unsigned __int16)SetBits <= (unsigned __int16)(v35 + HIWORD(v34) - 1) )
              {
                SetBits = HIWORD(v34) + (unsigned __int16)__ROR2__(v34, 8);
LABEL_138:
                if ( SetBits > 0xFFFF )
                  SetBits = 0;
                continue;
              }
            }
          }
        }
        v11 = 0LL;
LABEL_59:
        v7 = v71;
        if ( !v11 )
          return v11 != 0LL ? 0x105 : 0;
      }
      v5 = (_DWORD *)v73;
      v8 = v74;
      v10 = PortPoolInCurrentCompartment;
      v6 = v70;
    }
    TcpDereferenceListener((__int64)(v11 - 15));
    v58 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &v78);
    while ( *((_DWORD *)v58 + 2) )
      ;
    v59 = v64;
    v60 = v65;
    *v65 = v64;
    if ( v59 && (v59 & 3) == 0 )
      *(_QWORD *)((v59 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v60;
    DereferenceAssignmentArray(v58);
    KeReleaseInStackQueuedSpinLock(&v78);
  }
  return v11 != 0LL ? 0x105 : 0;
}
