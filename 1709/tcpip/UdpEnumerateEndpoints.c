/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C00A3148
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C00A4BA0 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1C0014A30 (GetCurrentThreadCompartmentId.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     DereferenceAssignmentArray @ 0x1C0090F10 (DereferenceAssignmentArray.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C009D090 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetBeginEnumeratePortPool @ 0x1C00A4934 (InetBeginEnumeratePortPool.c)
 *     InetGetPortEnumerationNextPort @ 0x1C00A4B40 (InetGetPortEnumerationNextPort.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // rdi
  int v5; // r14d
  __int64 v6; // rsi
  __int64 v7; // r15
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  __int64 v9; // r13
  __int64 result; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rax
  const IN_ADDR *v14; // r10
  int v15; // eax
  __int16 v16; // r11
  __int64 v17; // r9
  int v18; // r8d
  char v19; // cl
  PKSPIN_LOCK v20; // rdi
  ULONG v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 *v24; // rbx
  char v25; // si
  ULONG SetBits; // esi
  unsigned int v27; // eax
  unsigned __int16 v28; // dx
  char v29; // r12
  unsigned __int64 v30; // rbx
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // r15
  __int64 *i; // rdi
  __int64 v35; // rcx
  __int64 (__fastcall *v36)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v37; // rax
  unsigned __int8 (__fastcall *v38)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v39; // rcx
  __int128 v40; // xmm0
  _WORD *v41; // r8
  const IN6_ADDR *v42; // rcx
  __int64 v43; // rcx
  char v44; // r10
  int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 (__fastcall *v48)(unsigned __int64, __int64, _WORD *); // rax
  __int64 v49; // rax
  unsigned __int8 (__fastcall *v50)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  PKSPIN_LOCK v51; // rdi
  __int64 v52; // rax
  __int64 *v53; // rdx
  _WORD v54[2]; // [rsp+30h] [rbp-99h] BYREF
  __int16 v55; // [rsp+34h] [rbp-95h] BYREF
  __int64 v56; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v57; // [rsp+40h] [rbp-89h]
  PKSPIN_LOCK SpinLock; // [rsp+48h] [rbp-81h]
  __int64 v59; // [rsp+50h] [rbp-79h]
  ULONG v60; // [rsp+58h] [rbp-71h]
  char v61; // [rsp+5Ch] [rbp-6Dh]
  int v62; // [rsp+68h] [rbp-61h]
  _DWORD *v63; // [rsp+70h] [rbp-59h]
  __int64 v64; // [rsp+78h] [rbp-51h]
  __int64 v65; // [rsp+80h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+A0h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v69; // [rsp+D0h] [rbp+7h] BYREF

  v4 = a4;
  v63 = a4;
  v5 = a3;
  v62 = a3;
  v6 = a2;
  v64 = a2;
  v7 = a1;
  v65 = a1;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v9 = *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
  result = InetBeginEnumeratePortPool(v9, 1LL, &v56);
  v11 = result;
  if ( result )
  {
    while ( 1 )
    {
      v12 = (unsigned int)*v4;
      if ( (_DWORD)v12 == v5 )
        break;
      v13 = *(_QWORD *)(v11 - 16);
      if ( v13 )
      {
        v46 = *(_QWORD *)(v13 + 16);
        v14 = *(const IN_ADDR **)v46;
        v15 = *(_DWORD *)(v46 + 8);
      }
      else
      {
        v14 = (const IN_ADDR *)&in6addr_any;
        v15 = 0;
        if ( *(_WORD *)(*(_QWORD *)(v11 - 80) + 24LL) != 23 )
          v14 = &in4addr_any;
      }
      v16 = *(_WORD *)(v11 + 8);
      v17 = v7 + 28 * v12;
      v18 = (*(unsigned __int8 *)(v11 - 92) >> 5) & 1;
      if ( *(_WORD *)(*(_QWORD *)(v11 - 80) + 24LL) == 23 )
      {
        *(_WORD *)v17 = 23;
        *(_WORD *)(v17 + 2) = v16;
        *(_DWORD *)(v17 + 4) = 0;
        if ( (_BYTE)v18 )
        {
          *(IN6_ADDR *)(v17 + 8) = in6addr_v4mappedprefix;
          *(_BYTE *)(v17 + 20) = v14->S_un.S_un_b.s_b1;
          *(_BYTE *)(v17 + 21) = v14->S_un.S_un_b.s_b2;
          *(_BYTE *)(v17 + 22) = v14->S_un.S_un_b.s_b3;
          *(_BYTE *)(v17 + 23) = v14->S_un.S_un_b.s_b4;
          *(_DWORD *)(v17 + 24) = v15;
          IN4_UNCANONICALIZE_SCOPE_ID(v14, (SCOPE_ID *)(v17 + 24));
        }
        else
        {
          v40 = *(_OWORD *)&v14->S_un.S_un_b.s_b1;
          v41 = (_WORD *)(v17 + 8);
          *(_DWORD *)(v17 + 24) = v15;
          *(_OWORD *)(v17 + 8) = v40;
          if ( *(_BYTE *)(v17 + 8) == 0xFF )
          {
            v45 = *(_BYTE *)(v17 + 9) & 0xF;
          }
          else
          {
            v42 = (const IN6_ADDR *)(v17 + 8);
            if ( ((unsigned __int8)v41 & 1) != 0 )
            {
              v69 = v40;
              v42 = (const IN6_ADDR *)&v69;
            }
            if ( v42->u.Byte[0] == 0xFE && (v42->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v42) )
            {
              v45 = 2;
            }
            else if ( v44 == -2 && (*(_BYTE *)(v43 + 1) & 0xC0) == 0xC0 )
            {
              v45 = 5;
            }
            else
            {
              v45 = 14;
            }
          }
          if ( !*v41 && !v41[1] && !v41[2] && !v41[3] && !v41[4] && !v41[5] && !v41[6] && v41[7] == 256 || v45 == 14 )
            *(_DWORD *)(v17 + 24) = 0;
          if ( *(_DWORD *)(v17 + 24) >> 28 == v45 )
            *(_DWORD *)(v17 + 24) &= 0xFFFFFFFu;
        }
      }
      else
      {
        *(IN_ADDR *)(v17 + 4) = *v14;
        *(_WORD *)v17 = 2;
        *(_WORD *)(v17 + 2) = v16;
        *(_QWORD *)(v17 + 8) = 0LL;
      }
      if ( v6 )
      {
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 - 72));
        *(_QWORD *)(32LL * (unsigned int)*v4 + v6 + 8) = *(_QWORD *)(v11 - 24);
        *(_QWORD *)(32LL * (unsigned int)*v4 + v6 + 24) = *(_QWORD *)(v11 - 32);
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) ^ (*(_DWORD *)(v11 - 92) >> 1)) & 1;
        if ( (*(_DWORD *)(v11 - 92) & 0x10) != 0 || (v19 = 1, *(_WORD *)(v11 + 12)) )
          v19 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v4 + v6 + 4) = v19;
      }
      ++*v4;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 - 96), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v11 + 48);
        }
        else
        {
          *(_QWORD *)(v11 + 48) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v11 + 48));
        }
      }
      v20 = SpinLock;
      v21 = v60;
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v20 + 2) )
        ;
      v23 = v56;
      v24 = v57;
      *v57 = v56;
      if ( v23 && (v23 & 3) == 0 )
        *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v24;
      v25 = v61;
      while ( *v24 )
      {
        while ( 1 )
        {
          v47 = *v24;
          if ( !*v24 || (v47 & 3) != 0 )
          {
            v48 = *(__int64 (__fastcall **)(unsigned __int64, __int64, _WORD *))(v9 + 112);
            if ( v48 )
            {
              LOBYTE(v22) = v47 & 3;
              v49 = v48(v47 & 0xFFFFFFFFFFFFFFFCuLL, v22, v54);
            }
            else
            {
              v54[0] = 0;
              v49 = 0LL;
            }
            if ( v49 != -1 )
              break;
          }
          v24 = (__int64 *)(*v24 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*v24 )
          {
            v24 = 0LL;
            break;
          }
        }
        if ( !v24 )
          goto LABEL_20;
        LOBYTE(v22) = *(_BYTE *)v24 & 3;
        if ( (_BYTE)v22 == v25 )
        {
          v50 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v9 + 128);
          if ( !v50 || v50(*v24 & 0xFFFFFFFFFFFFFFFCuLL, v22, 0LL, 0LL, 0LL) )
            goto LABEL_19;
        }
        v24 = (__int64 *)(*v24 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      v24 = 0LL;
LABEL_19:
      if ( !v24 )
      {
LABEL_20:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 5, 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag((PVOID)v20[3], 0);
          v20[3] = 0LL;
        }
        v11 = 0LL;
        goto LABEL_23;
      }
      v11 = *v24 & 0xFFFFFFFFFFFFFFFCuLL;
      v56 = *(_QWORD *)v11;
      *(_QWORD *)v11 = &v56;
      v57 = (__int64 *)v11;
      if ( v56 && (v56 & 3) == 0 )
        *(_QWORD *)((v56 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v56;
LABEL_23:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v11 )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(v9 + 216), 1u, v21 + 1);
        if ( SetBits != -1 )
        {
          v27 = *(_DWORD *)(v9 + 156);
          v28 = __ROR2__(v27, 8);
          if ( v28 )
          {
            if ( (unsigned __int16)SetBits >= v28
              && (unsigned __int16)SetBits <= (unsigned __int16)(v28 + HIWORD(v27) - 1) )
            {
              SetBits = HIWORD(v27) + (unsigned __int16)__ROR2__(v27, 8);
              if ( SetBits > 0xFFFF )
                SetBits = 0;
            }
          }
        }
        if ( SetBits != -1 )
        {
          while ( SetBits > v21 )
          {
            v29 = v61;
            v30 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
            v31 = *(_QWORD *)(v9 + 8 * (v30 >> 8) + 232);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v31, &v67);
            while ( *(_DWORD *)(v31 + 8) )
              ;
            if ( !*(_WORD *)(v31 + 16) )
              goto LABEL_115;
            v33 = *(_QWORD *)(v31 + 24) + 24LL * (unsigned __int8)v30;
            for ( i = (__int64 *)(v33 + 8); *i; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              while ( 1 )
              {
                v35 = *i;
                if ( !*i || (v35 & 3) != 0 )
                {
                  v36 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v9 + 112);
                  if ( v36 )
                  {
                    LOBYTE(v32) = v35 & 3;
                    v37 = v36(v35 & 0xFFFFFFFFFFFFFFFCuLL, v32, &v55);
                  }
                  else
                  {
                    v55 = 0;
                    v37 = 0LL;
                  }
                  if ( v37 != -1 )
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
                goto LABEL_115;
              LOBYTE(v32) = *(_BYTE *)i & 3;
              if ( (_BYTE)v32 == v29 )
              {
                v38 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v9 + 128);
                if ( !v38 || v38(*i & 0xFFFFFFFFFFFFFFFCuLL, v32, 0LL, 0LL, 0LL) )
                  goto LABEL_42;
              }
            }
            i = 0LL;
LABEL_42:
            if ( i )
            {
              v11 = *i & 0xFFFFFFFFFFFFFFFCuLL;
              v59 = v33;
              SpinLock = (PKSPIN_LOCK)v31;
              _InterlockedIncrement((volatile signed __int32 *)(v31 + 20));
              v39 = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              v56 = *v39;
              *v39 = (__int64)&v56;
              v57 = v39;
              if ( v56 )
              {
                if ( (v56 & 3) == 0 )
                  *(_QWORD *)((v56 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v56;
              }
            }
            else
            {
LABEL_115:
              v11 = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&v67);
            if ( v11 )
            {
              v60 = SetBits;
              goto LABEL_46;
            }
            v21 = SetBits;
            SetBits = InetGetPortEnumerationNextPort(v9, SetBits);
            if ( SetBits == -1 )
              break;
          }
        }
        v11 = 0LL;
LABEL_46:
        if ( !v11 )
          return v11 != 0 ? 0x105 : 0;
      }
      v4 = v63;
      v6 = v64;
      v5 = v62;
      v7 = v65;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 - 96), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v11 + 48);
      }
      else
      {
        *(_QWORD *)(v11 + 48) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v11 + 48));
      }
    }
    v51 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &v68);
    while ( *((_DWORD *)v51 + 2) )
      ;
    v52 = v56;
    v53 = v57;
    *v57 = v56;
    if ( v52 && (v52 & 3) == 0 )
      *(_QWORD *)((v52 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v53;
    DereferenceAssignmentArray((__int64)v51);
    KeReleaseInStackQueuedSpinLock(&v68);
    return v11 != 0 ? 0x105 : 0;
  }
  return result;
}
