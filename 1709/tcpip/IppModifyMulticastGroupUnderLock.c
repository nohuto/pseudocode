/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x1C0017C58
 * Callers:
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0003F00 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     IppModifyMulticastSessionState @ 0x1C00172D0 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0017AEC (IppCreateMulticastSessionStateComplete.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00664E0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 * Callees:
 *     IppMulticastTraceEx @ 0x1C0003DA0 (IppMulticastTraceEx.c)
 *     IppCancelMulticastTimer @ 0x1C0014550 (IppCancelMulticastTimer.c)
 *     IppMulticastTrace @ 0x1C00180EC (IppMulticastTrace.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Ds_IPV4_ @ 0x1C01761A4 (WPP_SF_Ds_IPV4_.c)
 *     WPP_SF_Ds_IPV6_ @ 0x1C01762FC (WPP_SF_Ds_IPV6_.c)
 *     IppFindLocalMulticastSource @ 0x1C017E180 (IppFindLocalMulticastSource.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C017E898 (IppRemoveSourcesFromMulticastGroup.c)
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8)
{
  size_t v8; // r13
  __int64 v10; // rdi
  int v11; // r14d
  unsigned int v12; // r15d
  _QWORD *v13; // r12
  __int64 v14; // rbp
  unsigned int v15; // edx
  bool v16; // zf
  __int64 v17; // rcx
  char v18; // r9
  _QWORD *v19; // rsi
  unsigned int v20; // edi
  __int64 v21; // r14
  unsigned int v22; // r15d
  int v23; // r8d
  __int64 **v24; // rdi
  __int64 **v25; // rcx
  char v26; // al
  int v27; // ecx
  __int64 v28; // r15
  __int64 v29; // rdi
  __int64 v30; // r14
  unsigned __int64 v31; // rsi
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rax
  __int64 *v35; // rcx
  int v37; // eax
  __int64 *v38; // rcx
  __int64 v39; // r13
  __int64 v40; // rcx
  const void *v41; // rsi
  __int64 v42; // rdi
  PVOID PoolWithTagPriority; // rax
  __int64 *v44; // rax
  _QWORD *v45; // rdx
  __int64 LocalMulticastSource; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 **v50; // rdx
  char v51; // al
  __int64 v52; // rax
  unsigned int v53; // eax
  __int64 v54; // rax
  __int64 v55; // rsi
  __int64 **v56; // rax
  __int64 v57; // rax
  _QWORD *v58; // rcx
  char v59; // [rsp+30h] [rbp-68h]
  char v60; // [rsp+31h] [rbp-67h]
  unsigned int Size; // [rsp+34h] [rbp-64h]
  size_t Size_4; // [rsp+38h] [rbp-60h]
  int *v63; // [rsp+40h] [rbp-58h]
  char v64; // [rsp+A0h] [rbp+8h] BYREF
  int v65; // [rsp+A8h] [rbp+10h]
  unsigned int v66; // [rsp+B0h] [rbp+18h]
  __int64 v67; // [rsp+B8h] [rbp+20h]

  v67 = a4;
  v66 = a3;
  v65 = a2;
  v8 = *(_QWORD *)(a1 + 8);
  v64 = 0;
  Size_4 = v8;
  v10 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  v63 = (int *)v10;
  if ( *(_DWORD *)(v10 + 17600) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v10 + 280))(**(_QWORD **)(a1 + 16)) )
  {
    IppMulticastTrace(5LL, "Not modifying group state", v10, a1);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v60 = 0, *(_QWORD *)(a1 + 104) != a1 + 104) )
    v60 = 1;
  v11 = 0;
  v12 = a6;
  v13 = a8;
  v14 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v15 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 16) + 6LL);
  Size = v15;
  if ( !a6 )
  {
LABEL_6:
    if ( v65 != a5
      && (v65 == 1
        ? (v16 = *(_DWORD *)(a1 + 120) == 1, --*(_DWORD *)(a1 + 120))
        : (++*(_DWORD *)(a1 + 120), v16 = *(_DWORD *)(a1 + 120) == 1),
          v16 && *(_DWORD *)(v8 + 752) == 3) )
    {
      v17 = *(_QWORD *)(a1 + 8);
      v18 = 1;
      v64 = 1;
      *(_DWORD *)(a1 + 124) = *(_DWORD *)(v17 + 768);
      *(_DWORD *)(a1 + 128) = *(_DWORD *)(v17 + 768);
    }
    else
    {
      v18 = v64;
    }
    v19 = 0LL;
    v59 = v18;
    v20 = 0;
    v21 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
    v22 = *(unsigned __int16 *)(*(_QWORD *)(v21 + 16) + 6LL);
    if ( v66 )
    {
      do
      {
        if ( v67 )
        {
          v45 = (_QWORD *)(v67 + v22 * v20);
        }
        else
        {
          v45 = v19 + 2;
          v19 = (_QWORD *)*v19;
        }
        LocalMulticastSource = IppFindLocalMulticastSource(a1 + 104, v45, v22);
        if ( v65 )
          --*(_DWORD *)(LocalMulticastSource + 20);
        else
          --*(_DWORD *)(LocalMulticastSource + 16);
        if ( v64
          && !*(_DWORD *)(LocalMulticastSource + 16)
          && !*(_DWORD *)(LocalMulticastSource + 20)
          && !*(_DWORD *)(LocalMulticastSource + 24)
          && !*(_BYTE *)(LocalMulticastSource + 28) )
        {
          v48 = *(_QWORD *)LocalMulticastSource;
          if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource
            || (v49 = *(_QWORD **)(LocalMulticastSource + 8), *v49 != LocalMulticastSource) )
          {
            __fastfail(3u);
          }
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
          ExFreePoolWithTag((PVOID)LocalMulticastSource, 0);
        }
        ++v20;
      }
      while ( v20 < v66 );
      if ( v66 )
        IppMulticastTraceEx(v47, (__int64)"Removed sources from multicast group", (__int64)"Count", (int *)v21, a1, v66);
      v18 = v59;
    }
    v23 = *(_DWORD *)(a1 + 120);
    v24 = (__int64 **)(a1 + 104);
    v25 = *(__int64 ***)(a1 + 104);
    if ( v25 == (__int64 **)(a1 + 104) )
    {
LABEL_14:
      if ( !v18 )
      {
        v38 = *v24;
        if ( *v24 != (__int64 *)v24 )
        {
          do
          {
            v55 = *v38;
            if ( !*((_DWORD *)v38 + 4) && !*((_DWORD *)v38 + 5) && !*((_DWORD *)v38 + 6) && !*((_BYTE *)v38 + 28) )
            {
              if ( *(__int64 **)(v55 + 8) != v38 || (v56 = (__int64 **)v38[1], *v56 != v38) )
                __fastfail(3u);
              *v56 = (__int64 *)v55;
              *(_QWORD *)(v55 + 8) = v56;
              ExFreePoolWithTag(v38, 0);
            }
            v38 = (__int64 *)v55;
          }
          while ( (__int64 **)v55 != v24 );
        }
      }
      v26 = *(_DWORD *)(a1 + 120) || *v24 != (__int64 *)v24;
      v27 = *(_DWORD *)(v8 + 752);
      if ( v27 != 3 && v60 != v26 )
      {
        if ( v26 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 768) - 1;
LABEL_19:
          if ( (*(_BYTE *)(v8 + 400) & 1) == 0 )
          {
            if ( v63 == &Ipv4Global )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_Ds_IPV4_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  *(_QWORD *)(a1 + 8),
                  (unsigned int)&WPP_6cb4a034218b32e12369690dea550c7d_Traceguids,
                  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                  (__int64)"State of multicast group changed: Scheduling timer to send a report",
                  **(_QWORD **)(a1 + 16));
              }
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_Ds_IPV6_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                *(_QWORD *)(a1 + 8),
                (unsigned int)&WPP_6cb4a034218b32e12369690dea550c7d_Traceguids,
                *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                (__int64)"State of multicast group changed: Scheduling timer to send a report",
                **(_QWORD **)(a1 + 16));
            }
            v28 = *(_QWORD *)(v8 + 720);
            v29 = a1 + 136;
            v30 = *(_QWORD *)(a1 + 8);
            v31 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_QWORD *)v29 == v29 )
            {
              v32 = *(_QWORD *)(a1 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v32
                                                + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v32 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
            }
            else
            {
              v37 = 0;
              if ( (unsigned int)(*(_DWORD *)(a1 + 156) - v31) <= 0x7FFFFFFF )
                v37 = *(_DWORD *)(a1 + 156) - v31;
              if ( !v37 )
                return 0LL;
              *(_DWORD *)(a1 + 156) = 0;
              if ( *(_DWORD *)(a1 + 152) )
              {
                RtlCleanupTimerWheelEntry(v28, v29, &v64);
              }
              else
              {
                v57 = *(_QWORD *)v29;
                if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 || (v58 = *(_QWORD **)(a1 + 144), *v58 != v29) )
                  __fastfail(3u);
                *v58 = v57;
                *(_QWORD *)(v57 + 8) = v58;
              }
              *(_QWORD *)v29 = 0LL;
              *(_QWORD *)(a1 + 144) = 0LL;
              *(_QWORD *)(a1 + 152) = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v29, 0LL, 0LL);
            }
            if ( (*(_BYTE *)(v30 + 402) & 4) == 0 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v30 + 144), 1u);
              IoQueueWorkItem(*(PIO_WORKITEM *)(v30 + 744), IppMulticastWorkerRoutine, DelayedWorkQueue, (PVOID)v30);
              *(_BYTE *)(v30 + 402) |= 4u;
            }
            v33 = *(_DWORD *)(a1 + 152);
            if ( !(_DWORD)v31 )
              LODWORD(v31) = 1;
            *(_DWORD *)(a1 + 156) = v31;
            if ( !v33 || (int)v31 - v33 < 0 )
            {
              *(_DWORD *)(a1 + 152) = 0;
              v34 = v28
                  + 8
                  * ((unsigned __int16)(*(_WORD *)(v28 + 24) + 1)
                   + 2LL * (unsigned __int16)(*(_WORD *)(v28 + 24) + 1)
                   + 7);
              v35 = *(__int64 **)(v34 + 8);
              if ( *v35 != v34 )
                __fastfail(3u);
              *(_QWORD *)v29 = v34;
              *(_QWORD *)(a1 + 144) = v35;
              *v35 = v29;
              *(_QWORD *)(v34 + 8) = v29;
            }
          }
          return 0LL;
        }
        if ( v27 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
          goto LABEL_19;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 720), (__int64 *)(a1 + 136), a1);
      }
      if ( v64 != 1 )
        return 0LL;
      goto LABEL_19;
    }
    while ( 1 )
    {
      v50 = (__int64 **)*v25;
      if ( *((_DWORD *)v25 + 4) || *((_DWORD *)v25 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( !v23 )
        {
LABEL_99:
          v51 = 1;
          goto LABEL_100;
        }
      }
      else if ( v23 )
      {
        goto LABEL_99;
      }
      v51 = 0;
LABEL_100:
      if ( v51 != *((_BYTE *)v25 + 29) )
      {
        *((_BYTE *)v25 + 29) = v51;
        v52 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v52 + 752) == 3 )
        {
          v53 = *(_DWORD *)(v52 + 768);
          if ( *(_DWORD *)(a1 + 124) < v53 )
          {
            *((_DWORD *)v25 + 6) = v53;
            v54 = *(_QWORD *)(a1 + 8);
            v64 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(v54 + 768);
          }
        }
      }
      v25 = v50;
      if ( v50 == v24 )
        goto LABEL_14;
    }
  }
  v39 = a7;
  v40 = a1 + 104;
  while ( 1 )
  {
    if ( v39 )
    {
      v41 = (const void *)(v39 + v15 * v11);
    }
    else
    {
      v41 = v13 + 2;
      v13 = (_QWORD *)*v13;
    }
    v42 = IppFindLocalMulticastSource(v40, v41, v15);
    if ( v42 )
    {
      v40 = a1 + 104;
      goto LABEL_67;
    }
    PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                            (POOL_TYPE)512,
                            *(unsigned __int16 *)(v14 + 56),
                            0x676E7049u,
                            LowPoolPriority);
    v42 = (__int64)PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      break;
    memset(PoolWithTagPriority, 0, *(unsigned __int16 *)(v14 + 56));
    memmove((void *)(v42 + 32), v41, Size);
    v40 = a1 + 104;
    v44 = *(__int64 **)(a1 + 112);
    if ( *v44 != a1 + 104 )
      __fastfail(3u);
    *(_QWORD *)v42 = v40;
    *(_QWORD *)(v42 + 8) = v44;
    *v44 = v42;
    *(_QWORD *)(a1 + 112) = v42;
LABEL_67:
    if ( a5 )
      ++*(_DWORD *)(v42 + 20);
    else
      ++*(_DWORD *)(v42 + 16);
    if ( ++v11 >= v12 )
    {
      if ( v12 )
        IppMulticastTraceEx(v40, (__int64)"Added sources to multicast group", (__int64)"Count", (int *)v14, a1, v12);
      v8 = Size_4;
      goto LABEL_6;
    }
    v15 = Size;
  }
  IppMulticastTrace(3LL, "Error adding sources to multicast group", v14, a1);
  IppRemoveSourcesFromMulticastGroup(a1, a5, v11, v39, (__int64)v13, 1);
  return 3221225626LL;
}
