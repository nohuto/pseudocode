/*
 * XREFs of TcpEnumerateListeners @ 0x1C00A3734
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00A3EDC (TcpEnumerateConnectionType.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     GetCurrentThreadCompartmentId @ 0x1C0014A30 (GetCurrentThreadCompartmentId.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     DereferenceAssignmentArray @ 0x1C0090F10 (DereferenceAssignmentArray.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetBeginEnumeratePort @ 0x1C00A49BC (InetBeginEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C00A4B40 (InetGetPortEnumerationNextPort.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  int v6; // esi
  __int64 v7; // r13
  __int64 v8; // r12
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  __int64 v10; // r15
  ULONG v11; // ebx
  __int64 i; // rdx
  ULONG PortEnumerationNextPort; // eax
  int v14; // r8d
  int v15; // r9d
  ULONG v16; // edi
  int v17; // edx
  __int64 *v18; // rbx
  __int64 *v19; // rdi
  KIRQL v20; // si
  __int64 v21; // rax
  __int128 *v22; // r9
  int v23; // eax
  __int16 v24; // dx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rbx
  bool v28; // cl
  PKSPIN_LOCK v29; // rdi
  ULONG v30; // r14d
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 *v33; // rbx
  char v34; // si
  _RTL_BITMAP *v35; // r13
  ULONG SetBits; // edi
  unsigned int v37; // ecx
  unsigned __int16 v38; // dx
  char v39; // r12
  unsigned __int64 v40; // rbx
  __int64 v41; // r14
  __int64 v42; // rdx
  __int64 v43; // r15
  __int64 *v44; // rsi
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 (__fastcall *v47)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v48; // rax
  unsigned int v49; // eax
  unsigned __int16 v50; // dx
  unsigned __int8 (__fastcall *v51)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v52; // rcx
  _WORD *v53; // rdx
  __int128 v54; // xmm0
  __int128 *v55; // rcx
  int v56; // ecx
  __int64 v57; // rcx
  __int64 (__fastcall *v58)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v59; // rax
  unsigned __int8 (__fastcall *v60)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v61; // rax
  char v63; // al
  PKSPIN_LOCK v64; // rdi
  __int64 v65; // rax
  __int64 *v66; // rdx
  __int16 v67; // [rsp+20h] [rbp-E0h]
  __int16 v68[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v69; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v70; // [rsp+38h] [rbp-C8h]
  __int64 v71; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v72; // [rsp+48h] [rbp-B8h]
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp-B0h]
  __int64 v74; // [rsp+58h] [rbp-A8h]
  ULONG v75; // [rsp+60h] [rbp-A0h]
  char v76; // [rsp+64h] [rbp-9Ch]
  int v77; // [rsp+70h] [rbp-90h]
  __int64 v78; // [rsp+78h] [rbp-88h]
  __int64 v79; // [rsp+88h] [rbp-78h]
  __int64 v80; // [rsp+90h] [rbp-70h]
  __int64 v81; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v86; // [rsp+100h] [rbp+0h] BYREF

  v5 = a5;
  v6 = a4;
  v80 = (__int64)a5;
  v7 = a3;
  v77 = a4;
  v8 = a1;
  v78 = a3;
  v79 = a2;
  v81 = a1;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v10 = *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
  v11 = 0;
  v70 = v10;
  for ( i = 0LL; ; i = v16 )
  {
    PortEnumerationNextPort = InetGetPortEnumerationNextPort(v10, i);
    v16 = PortEnumerationNextPort;
    if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v11 )
      break;
    v17 = (unsigned __int16)PortEnumerationNextPort;
    LOWORD(v17) = __ROR2__(PortEnumerationNextPort, 8);
    LOBYTE(v67) = 2;
    v18 = (__int64 *)InetBeginEnumeratePort(v10, v17, v14, v15, v67, (__int64)&v71);
    if ( v18 )
    {
      v75 = v16;
      goto LABEL_6;
    }
    v11 = v16;
  }
  v18 = 0LL;
LABEL_6:
  if ( v18 )
  {
LABEL_7:
    v19 = v18 - 15;
    if ( *v5 != v6 )
    {
      v20 = KfRaiseIrql(2u);
      _InterlockedAdd((volatile signed __int32 *)v19 + 4, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v19 + 1) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v19 + 4);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19 + 1, &v82);
        _InterlockedAdd((volatile signed __int32 *)v19 + 4, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
      }
      if ( (*((_DWORD *)v19 + 7) & 2) != 0 )
      {
        v21 = v19[12];
        if ( v21 )
        {
          v61 = *(_QWORD *)(v21 + 16);
          v22 = *(__int128 **)v61;
          v23 = *(_DWORD *)(v61 + 8);
        }
        else
        {
          v22 = (__int128 *)&in6addr_any;
          v23 = 0;
          if ( *(_WORD *)(v19[13] + 24) != 23 )
            v22 = (__int128 *)&in4addr_any;
        }
        v24 = *((_WORD *)v19 + 57);
        v25 = v8 + 56LL * (unsigned int)*v5;
        if ( *(_WORD *)(v19[13] + 24) == 23 )
        {
          *(_WORD *)(v25 + 2) = v24;
          v53 = (_WORD *)(v25 + 8);
          *(_WORD *)v25 = 23;
          *(_DWORD *)(v25 + 4) = 0;
          v54 = *v22;
          *(_DWORD *)(v25 + 24) = v23;
          *(_OWORD *)(v25 + 8) = v54;
          if ( *(_BYTE *)(v25 + 8) == 0xFF )
          {
            v56 = *(_BYTE *)(v25 + 9) & 0xF;
          }
          else
          {
            v55 = (__int128 *)(v25 + 8);
            if ( ((unsigned __int8)v53 & 1) != 0 )
            {
              v86 = v54;
              v55 = &v86;
            }
            if ( (*(_BYTE *)v55 != 0xFE || (*((_BYTE *)v55 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v55
               || *((_WORD *)v55 + 1)
               || *((_WORD *)v55 + 2)
               || *((_WORD *)v55 + 3)
               || *((_WORD *)v55 + 4)
               || *((_WORD *)v55 + 5)
               || *((_WORD *)v55 + 6)
               || *((_WORD *)v55 + 7) != 256) )
            {
              if ( *(_BYTE *)v55 != 0xFE || (v63 = *((_BYTE *)v55 + 1), v56 = 5, (v63 & 0xC0) != 0xC0) )
                v56 = 14;
            }
            else
            {
              v56 = 2;
            }
          }
          if ( !*v53
            && !*(_WORD *)(v25 + 10)
            && !*(_WORD *)(v25 + 12)
            && !*(_WORD *)(v25 + 14)
            && !*(_WORD *)(v25 + 16)
            && !*(_WORD *)(v25 + 18)
            && !*(_WORD *)(v25 + 20)
            && *(_WORD *)(v25 + 22) == 256
            || v56 == 14 )
          {
            *(_DWORD *)(v25 + 24) = 0;
          }
          if ( *(_DWORD *)(v25 + 24) >> 28 == v56 )
            *(_DWORD *)(v25 + 24) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v25 + 4) = *(_DWORD *)v22;
          *(_WORD *)v25 = 2;
          *(_WORD *)(v25 + 2) = v24;
          *(_QWORD *)(v25 + 8) = 0LL;
        }
        *(_WORD *)(56LL * (unsigned int)*v5 + v8 + 28) = *(_WORD *)(v19[13] + 24);
        v26 = 56LL * (unsigned int)*v5;
        if ( *(_WORD *)(v26 + v8 + 28) == 23 )
        {
          *(_QWORD *)(v26 + v8 + 28) = 23LL;
          *(_QWORD *)(v26 + v8 + 36) = 0LL;
          *(_QWORD *)(v26 + v8 + 44) = 0LL;
          *(_DWORD *)(v26 + v8 + 52) = 0;
        }
        else
        {
          *(_QWORD *)(v26 + v8 + 28) = 2LL;
          *(_QWORD *)(v26 + v8 + 36) = 0LL;
        }
        v27 = v79;
        if ( v79 )
        {
          memset((void *)(v79 + 32LL * (unsigned int)*v5), 0, 0x20uLL);
          *(_DWORD *)(32LL * (unsigned int)*v5 + v27 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v19[6]);
          *(_QWORD *)(32LL * (unsigned int)*v5 + v27 + 16) = v19[8];
          *(_QWORD *)(32LL * (unsigned int)*v5 + v27 + 24) = v19[9];
          v28 = (*((_BYTE *)v19 + 250) & 4) == 0 && !*((_WORD *)v19 + 56);
          *(_BYTE *)(32LL * (unsigned int)*v5 + v27 + 3) = v28;
        }
        if ( v7 )
        {
          *(_BYTE *)(v7 + 16LL * (unsigned int)*v5 + 4) = (*((_BYTE *)v19 + 249) & 0x40) == 0;
          *(_DWORD *)(v7 + 16LL * (unsigned int)*v5) = 2;
          *(_DWORD *)(v7 + 16LL * (unsigned int)*v5 + 8) = 0;
          *(_DWORD *)(v7 + 16LL * (unsigned int)*v5 + 12) = 6;
        }
        ++*v5;
      }
      _InterlockedDecrement((volatile signed __int32 *)v19 + 4);
      KeLowerIrql(v20);
      if ( !*((_DWORD *)v19 + 6) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 6, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v19 + 16);
        }
        else
        {
          v19[16] = 0LL;
          TcpCleanupListenerWorkQueueRoutine(v19 + 16);
        }
      }
      v29 = SpinLock;
      v30 = v75;
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v29 + 2) )
        ;
      v32 = v71;
      v33 = v72;
      *v72 = v71;
      if ( v32 && (v32 & 3) == 0 )
        *(_QWORD *)((v32 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v33;
      v34 = v76;
      while ( *v33 )
      {
        while ( 1 )
        {
          v57 = *v33;
          if ( !*v33 || (v57 & 3) != 0 )
          {
            v58 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v10 + 112);
            if ( v58 )
            {
              LOBYTE(v31) = v57 & 3;
              v59 = v58(v57 & 0xFFFFFFFFFFFFFFFCuLL, v31, v68);
            }
            else
            {
              v68[0] = 0;
              v59 = 0LL;
            }
            if ( v59 != -1 )
              break;
          }
          v33 = (__int64 *)(*v33 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*v33 )
          {
            v33 = 0LL;
            break;
          }
        }
        if ( !v33 )
          goto LABEL_34;
        LOBYTE(v31) = *(_BYTE *)v33 & 3;
        if ( (_BYTE)v31 == v34 )
        {
          v60 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v10 + 128);
          if ( !v60 || v60(*v33 & 0xFFFFFFFFFFFFFFFCuLL, v31, 0LL, 0LL, 0LL) )
            goto LABEL_33;
        }
        v33 = (__int64 *)(*v33 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      v33 = 0LL;
LABEL_33:
      if ( !v33 )
      {
LABEL_34:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 5, 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag((PVOID)v29[3], 0);
          v29[3] = 0LL;
        }
        v18 = 0LL;
        goto LABEL_37;
      }
      v18 = (__int64 *)(*v33 & 0xFFFFFFFFFFFFFFFCuLL);
      v71 = *v18;
      *v18 = (__int64)&v71;
      v72 = v18;
      if ( v71 && (v71 & 3) == 0 )
        *(_QWORD *)((v71 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v71;
LABEL_37:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v18 )
        goto LABEL_66;
      v35 = (_RTL_BITMAP *)(v10 + 216);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(v10 + 216), 1u, v30 + 1);
      if ( SetBits == -1 )
        goto LABEL_62;
      v37 = *(_DWORD *)(v10 + 156);
      v38 = __ROR2__(v37, 8);
      if ( !v38
        || (unsigned __int16)SetBits < v38
        || (unsigned __int16)SetBits > (unsigned __int16)(v38 + HIWORD(v37) - 1) )
      {
        goto LABEL_62;
      }
      SetBits = HIWORD(v37) + (unsigned __int16)__ROR2__(v37, 8);
LABEL_146:
      if ( SetBits > 0xFFFF )
        SetBits = 0;
      while ( 1 )
      {
LABEL_62:
        if ( SetBits == -1 || SetBits <= v30 )
        {
          v18 = 0LL;
          goto LABEL_65;
        }
        v39 = v76;
        v40 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
        v41 = *(_QWORD *)(v10 + 8 * (v40 >> 8) + 232);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v41, &v84);
        while ( *(_DWORD *)(v41 + 8) )
          ;
        if ( *(_WORD *)(v41 + 16) )
        {
          v43 = *(_QWORD *)(v41 + 24) + 24LL * (unsigned __int8)v40;
          v44 = (__int64 *)(v43 + 8);
          if ( *(_QWORD *)(v43 + 8) )
          {
            v45 = v70;
            while ( 1 )
            {
              while ( 1 )
              {
                v46 = *v44;
                if ( *v44 )
                {
                  if ( (v46 & 3) == 0 )
                    break;
                }
                v47 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v45 + 112);
                if ( v47 )
                {
                  LOBYTE(v42) = v46 & 3;
                  v48 = v47(v46 & 0xFFFFFFFFFFFFFFFCuLL, v42, &v69);
                }
                else
                {
                  v69 = 0;
                  v48 = 0LL;
                }
                if ( v48 == -1 )
                  break;
LABEL_52:
                if ( !v44 )
                  goto LABEL_57;
                LOBYTE(v42) = *(_BYTE *)v44 & 3;
                if ( (_BYTE)v42 == v39 )
                {
                  v51 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v45 + 128);
                  if ( !v51 || v51(*v44 & 0xFFFFFFFFFFFFFFFCuLL, v42, 0LL, 0LL, 0LL) )
                    goto LABEL_56;
                }
                v44 = (__int64 *)(*v44 & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !*v44 )
                  goto LABEL_55;
              }
              v44 = (__int64 *)(*v44 & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !*v44 )
              {
                v44 = 0LL;
                goto LABEL_52;
              }
            }
          }
LABEL_55:
          v44 = 0LL;
LABEL_56:
          if ( !v44 )
          {
LABEL_57:
            v18 = 0LL;
LABEL_58:
            v10 = v70;
            goto LABEL_59;
          }
          v18 = (__int64 *)(*v44 & 0xFFFFFFFFFFFFFFFCuLL);
          v74 = v43;
          SpinLock = (PKSPIN_LOCK)v41;
          _InterlockedAdd((volatile signed __int32 *)(v41 + 20), 1u);
          v52 = (__int64 *)(*v44 & 0xFFFFFFFFFFFFFFFCuLL);
          v71 = *v52;
          *v52 = (__int64)&v71;
          v72 = v52;
          if ( !v71 )
            goto LABEL_58;
          v10 = v70;
          if ( (v71 & 3) == 0 )
            *(_QWORD *)((v71 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v71;
        }
        else
        {
          v18 = 0LL;
        }
LABEL_59:
        KeReleaseInStackQueuedSpinLock(&v84);
        if ( v18 )
        {
          v75 = SetBits;
LABEL_65:
          v7 = v78;
          if ( !v18 )
            return v18 != 0LL ? 0x105 : 0;
LABEL_66:
          v5 = (_DWORD *)v80;
          v8 = v81;
          v6 = v77;
          goto LABEL_7;
        }
        v30 = SetBits;
        SetBits = RtlFindSetBits(v35, 1u, SetBits + 1);
        if ( SetBits != -1 )
        {
          v49 = *(_DWORD *)(v10 + 156);
          v50 = __ROR2__(v49, 8);
          if ( v50 )
          {
            if ( (unsigned __int16)SetBits >= v50
              && (unsigned __int16)SetBits <= (unsigned __int16)(v50 + HIWORD(v49) - 1) )
            {
              SetBits = HIWORD(v49) + (unsigned __int16)__ROR2__(v49, 8);
              goto LABEL_146;
            }
          }
        }
      }
    }
    TcpDereferenceListener((__int64)(v18 - 15));
    v64 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &v85);
    while ( *((_DWORD *)v64 + 2) )
      ;
    v65 = v71;
    v66 = v72;
    *v72 = v71;
    if ( v65 && (v65 & 3) == 0 )
      *(_QWORD *)((v65 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v66;
    DereferenceAssignmentArray((__int64)v64);
    KeReleaseInStackQueuedSpinLock(&v85);
  }
  return v18 != 0LL ? 0x105 : 0;
}
