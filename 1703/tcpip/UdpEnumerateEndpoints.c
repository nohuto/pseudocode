/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C007B1AC
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C007CA30 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00021D8 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetBeginEnumeratePortPool @ 0x1C007C758 (InetBeginEnumeratePortPool.c)
 *     InetGetPortEnumerationNextPort @ 0x1C007C9CC (InetGetPortEnumerationNextPort.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C007CB10 (UdpGetPortPoolInCurrentCompartment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C0097CA0 (QueryPortEndpointLocalAddress.c)
 *     DereferenceAssignmentArray @ 0x1C00A1C10 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // rdi
  int v5; // r14d
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 PortPoolInCurrentCompartment; // r13
  __int64 result; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rax
  const IN_ADDR *v13; // r9
  int v14; // eax
  __int16 v15; // r11
  __int64 v16; // r8
  int v17; // r10d
  char v18; // cl
  PKSPIN_LOCK v19; // rdi
  ULONG v20; // r14d
  __int64 v21; // rax
  _QWORD *v22; // rbx
  char v23; // si
  ULONG SetBits; // esi
  unsigned int v25; // eax
  unsigned __int16 v26; // dx
  char v27; // r12
  unsigned __int64 v28; // rbx
  __int64 v29; // r14
  __int64 v30; // rdx
  __int64 v31; // r15
  __int64 *i; // rdi
  __int64 v33; // rcx
  __int64 (__fastcall *v34)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v35; // rax
  unsigned __int8 (__fastcall *v36)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  _QWORD *v37; // rcx
  __int128 v38; // xmm0
  const IN6_ADDR *v39; // r10
  const IN6_ADDR *v40; // rcx
  __int64 v41; // r8
  int v42; // r9d
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int8 (__fastcall *v45)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  PKSPIN_LOCK v46; // rdi
  __int64 v47; // rax
  _QWORD *v48; // rdx
  __int16 v49; // [rsp+30h] [rbp-99h] BYREF
  __int64 v50; // [rsp+38h] [rbp-91h] BYREF
  _QWORD *v51; // [rsp+40h] [rbp-89h]
  PKSPIN_LOCK SpinLock; // [rsp+48h] [rbp-81h]
  __int64 v53; // [rsp+50h] [rbp-79h]
  ULONG v54; // [rsp+58h] [rbp-71h]
  char v55; // [rsp+5Ch] [rbp-6Dh]
  _BYTE v56[4]; // [rsp+68h] [rbp-61h] BYREF
  int v57; // [rsp+6Ch] [rbp-5Dh]
  _DWORD *v58; // [rsp+70h] [rbp-59h]
  __int64 v59; // [rsp+78h] [rbp-51h]
  __int64 v60; // [rsp+80h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+A0h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v64; // [rsp+D0h] [rbp+7h] BYREF

  v4 = a4;
  v58 = a4;
  v5 = a3;
  v57 = a3;
  v6 = a2;
  v59 = a2;
  v7 = a1;
  v60 = a1;
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1LL, &v50);
  v10 = result;
  if ( result )
  {
    while ( 1 )
    {
      v11 = (unsigned int)*v4;
      if ( (_DWORD)v11 == v5 )
        break;
      v12 = *(_QWORD *)(v10 - 16);
      if ( v12 )
      {
        v43 = *(_QWORD *)(v12 + 16);
        v13 = *(const IN_ADDR **)v43;
        v14 = *(_DWORD *)(v43 + 8);
      }
      else
      {
        v13 = (const IN_ADDR *)&in6addr_any;
        v14 = 0;
        if ( *(_WORD *)(*(_QWORD *)(v10 - 80) + 24LL) != 23 )
          v13 = &in4addr_any;
      }
      v15 = *(_WORD *)(v10 + 8);
      v16 = v7 + 28 * v11;
      v17 = (*(unsigned __int8 *)(v10 - 92) >> 5) & 1;
      if ( *(_WORD *)(*(_QWORD *)(v10 - 80) + 24LL) == 23 )
      {
        *(_WORD *)v16 = 23;
        *(_WORD *)(v16 + 2) = v15;
        *(_DWORD *)(v16 + 4) = 0;
        if ( (_BYTE)v17 )
        {
          *(IN6_ADDR *)(v16 + 8) = in6addr_v4mappedprefix;
          *(_BYTE *)(v16 + 20) = v13->S_un.S_un_b.s_b1;
          *(_BYTE *)(v16 + 21) = v13->S_un.S_un_b.s_b2;
          *(_BYTE *)(v16 + 22) = v13->S_un.S_un_b.s_b3;
          *(_BYTE *)(v16 + 23) = v13->S_un.S_un_b.s_b4;
          *(_DWORD *)(v16 + 24) = v14;
          IN4_UNCANONICALIZE_SCOPE_ID(v13, (SCOPE_ID *)(v16 + 24));
        }
        else
        {
          v38 = *(_OWORD *)&v13->S_un.S_un_b.s_b1;
          v39 = (const IN6_ADDR *)(v16 + 8);
          *(_DWORD *)(v16 + 24) = v14;
          *(_OWORD *)(v16 + 8) = v38;
          if ( *(_BYTE *)(v16 + 8) != 0xFF )
          {
            v40 = (const IN6_ADDR *)(v16 + 8);
            if ( ((unsigned __int8)v39 & 1) != 0 )
            {
              v64 = v38;
              v40 = (const IN6_ADDR *)&v64;
            }
            if ( v40->u.Byte[0] != 0xFE || (v40->u.Byte[1] & 0xC0) != 0x80 )
              IN6_IS_ADDR_LOOPBACK(v40);
          }
          if ( IN6_IS_ADDR_LOOPBACK(v39) || v42 == 14 )
            *(_DWORD *)(v41 + 24) = 0;
          if ( *(_DWORD *)(v41 + 24) >> 28 == v42 )
            *(_DWORD *)(v41 + 24) &= 0xFFFFFFFu;
        }
      }
      else
      {
        *(IN_ADDR *)(v16 + 4) = *v13;
        *(_WORD *)v16 = 2;
        *(_WORD *)(v16 + 2) = v15;
        *(_QWORD *)(v16 + 8) = 0LL;
      }
      if ( v6 )
      {
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 72));
        *(_QWORD *)(32LL * (unsigned int)*v4 + v6 + 8) = *(_QWORD *)(v10 - 24);
        *(_QWORD *)(32LL * (unsigned int)*v4 + v6 + 24) = *(_QWORD *)(v10 - 32);
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) ^ (*(_DWORD *)(v10 - 92) >> 1)) & 1;
        if ( (*(_DWORD *)(v10 - 92) & 0x10) != 0 || (v18 = 1, *(_WORD *)(v10 + 12)) )
          v18 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v4 + v6 + 4) = v18;
      }
      ++*v4;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 48);
        }
        else
        {
          *(_QWORD *)(v10 + 48) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 48));
        }
      }
      v19 = SpinLock;
      v20 = v54;
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v19 + 2) )
        ;
      v21 = v50;
      v22 = v51;
      *v51 = v50;
      if ( v21 && (v21 & 3) == 0 )
        *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v22;
      v23 = v55;
      while ( *v22 )
      {
        while ( QueryPortEndpointLocalAddress(PortPoolInCurrentCompartment, *v22, v56) == -1 )
        {
          v22 = (_QWORD *)(*v22 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*v22 )
          {
            v22 = 0LL;
            break;
          }
        }
        if ( !v22 )
          goto LABEL_20;
        LOBYTE(v44) = *(_BYTE *)v22 & 3;
        if ( (_BYTE)v44 == v23 )
        {
          v45 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(PortPoolInCurrentCompartment + 128);
          if ( !v45 || v45(*v22 & 0xFFFFFFFFFFFFFFFCuLL, v44, 0LL, 0LL, 0LL) )
            goto LABEL_19;
        }
        v22 = (_QWORD *)(*v22 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      v22 = 0LL;
LABEL_19:
      if ( !v22 )
      {
LABEL_20:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 5, 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag((PVOID)v19[3], 0);
          v19[3] = 0LL;
        }
        v10 = 0LL;
        goto LABEL_23;
      }
      v10 = *v22 & 0xFFFFFFFFFFFFFFFCuLL;
      v50 = *(_QWORD *)v10;
      *(_QWORD *)v10 = &v50;
      v51 = (_QWORD *)v10;
      if ( v50 && (v50 & 3) == 0 )
        *(_QWORD *)((v50 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v50;
LABEL_23:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v10 )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(PortPoolInCurrentCompartment + 216), 1u, v20 + 1);
        if ( SetBits != -1 )
        {
          v25 = *(_DWORD *)(PortPoolInCurrentCompartment + 156);
          v26 = __ROR2__(v25, 8);
          if ( v26 )
          {
            if ( (unsigned __int16)SetBits >= v26
              && (unsigned __int16)SetBits <= (unsigned __int16)(v26 + HIWORD(v25) - 1) )
            {
              SetBits = HIWORD(v25) + (unsigned __int16)__ROR2__(v25, 8);
              if ( SetBits > 0xFFFF )
                SetBits = 0;
            }
          }
        }
        if ( SetBits != -1 )
        {
          while ( SetBits > v20 )
          {
            v27 = v55;
            v28 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
            v29 = *(_QWORD *)(PortPoolInCurrentCompartment + 8 * (v28 >> 8) + 232);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v29, &v62);
            while ( *(_DWORD *)(v29 + 8) )
              ;
            if ( !*(_WORD *)(v29 + 16) )
              goto LABEL_99;
            v31 = *(_QWORD *)(v29 + 24) + 24LL * (unsigned __int8)v28;
            for ( i = (__int64 *)(v31 + 8); *i; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              while ( 1 )
              {
                v33 = *i;
                if ( !*i || (v33 & 3) != 0 )
                {
                  v34 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(PortPoolInCurrentCompartment
                                                                                       + 112);
                  if ( v34 )
                  {
                    LOBYTE(v30) = v33 & 3;
                    v35 = v34(v33 & 0xFFFFFFFFFFFFFFFCuLL, v30, &v49);
                  }
                  else
                  {
                    v49 = 0;
                    v35 = 0LL;
                  }
                  if ( v35 != -1 )
                    break;
                }
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !*i )
                {
                  i = 0LL;
                  break;
                }
              }
              if ( !i )
                goto LABEL_99;
              LOBYTE(v30) = *(_BYTE *)i & 3;
              if ( (_BYTE)v30 == v27 )
              {
                v36 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(PortPoolInCurrentCompartment + 128);
                if ( !v36 || v36(*i & 0xFFFFFFFFFFFFFFFCuLL, v30, 0LL, 0LL, 0LL) )
                  goto LABEL_42;
              }
            }
            i = 0LL;
LABEL_42:
            if ( i )
            {
              v10 = *i & 0xFFFFFFFFFFFFFFFCuLL;
              v53 = v31;
              SpinLock = (PKSPIN_LOCK)v29;
              _InterlockedIncrement((volatile signed __int32 *)(v29 + 20));
              v37 = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              v50 = *v37;
              *v37 = &v50;
              v51 = v37;
              if ( v50 )
              {
                if ( (v50 & 3) == 0 )
                  *(_QWORD *)((v50 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v50;
              }
            }
            else
            {
LABEL_99:
              v10 = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&v62);
            if ( v10 )
            {
              v54 = SetBits;
              goto LABEL_46;
            }
            v20 = SetBits;
            SetBits = InetGetPortEnumerationNextPort(PortPoolInCurrentCompartment, SetBits);
            if ( SetBits == -1 )
              break;
          }
        }
        v10 = 0LL;
LABEL_46:
        if ( !v10 )
          return v10 != 0 ? 0x105 : 0;
      }
      v4 = v58;
      v6 = v59;
      v5 = v57;
      v7 = v60;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 48);
      }
      else
      {
        *(_QWORD *)(v10 + 48) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 48));
      }
    }
    v46 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &v63);
    while ( *((_DWORD *)v46 + 2) )
      ;
    v47 = v50;
    v48 = v51;
    *v51 = v50;
    if ( v47 && (v47 & 3) == 0 )
      *(_QWORD *)((v47 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v48;
    DereferenceAssignmentArray(v46);
    KeReleaseInStackQueuedSpinLock(&v63);
    return v10 != 0 ? 0x105 : 0;
  }
  return result;
}
