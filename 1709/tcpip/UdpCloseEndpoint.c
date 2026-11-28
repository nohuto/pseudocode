/*
 * XREFs of UdpCloseEndpoint @ 0x1C003A570
 * Callers:
 *     UdpTlProviderCloseEndpoint @ 0x1C003A550 (UdpTlProviderCloseEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0064790 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpTlProviderMessage @ 0x1C0064890 (UdpTlProviderMessage.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C013BA50 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C013BAD0 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     InetSetInterfacePropertyAf @ 0x1C000F5E4 (InetSetInterfacePropertyAf.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0037578 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C0090A38 (AleNotifyEndpointTeardown.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 *     McTemplateK0qbqp @ 0x1C013B334 (McTemplateK0qbqp.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C013BF18 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C013C6DC (UdpScheduleNotificationChannelTeardownRequest.c)
 *     UdpUnbindEndpoint @ 0x1C013CAA0 (UdpUnbindEndpoint.c)
 *     UdpUninitTimestampQueue @ 0x1C013CB68 (UdpUninitTimestampQueue.c)
 *     McTemplateK0qbbxx @ 0x1C015149C (McTemplateK0qbbxx.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0159034 (WfpAlepReleasePeerInformation.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 *     ComputeHashKey @ 0x1C01B2598 (ComputeHashKey.c)
 *     DeleteExclusion @ 0x1C01B3AC4 (DeleteExclusion.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  unsigned int *v6; // rax
  unsigned int v7; // edi
  PVOID v8; // rbx
  __int64 v9; // rdi
  struct _ERESOURCE *v10; // rbx
  PVOID *p_ExclusiveWaiters; // rdi
  _QWORD *v12; // rsi
  _QWORD *v13; // r14
  int v14; // eax
  unsigned int *v15; // rax
  unsigned int v16; // edi
  PVOID v17; // rbx
  __int64 v18; // rdi
  struct _ERESOURCE *v19; // rbx
  PVOID *v20; // rdi
  void (__fastcall *v21)(_QWORD, _QWORD); // rax
  __int64 v22; // rdi
  _QWORD *v23; // rbx
  signed __int32 v24; // ecx
  _QWORD *v25; // rcx
  _QWORD *v26; // r13
  ULONG TimeIncrement; // eax
  unsigned int v28; // ecx
  _DWORD *v29; // rax
  __int64 v30; // rbx
  int v31; // r15d
  unsigned int v32; // r14d
  unsigned int v33; // r12d
  unsigned __int64 v34; // rsi
  bool v35; // di
  __int64 v36; // rcx
  char *v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rsi
  volatile signed __int32 **v40; // rcx
  bool v41; // r14
  PNDIS_RW_LOCK_EX *v42; // rdi
  _DWORD **v43; // rax
  __int64 **v44; // rbx
  char v45; // r9
  signed __int32 v46; // edx
  unsigned __int32 v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  void *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rbx
  __int64 v57; // rbx
  _QWORD *v58; // rcx
  __int64 v60; // rbx
  signed __int32 v61; // ecx
  PVOID v62; // rbx
  unsigned int v63; // edi
  __int64 CompartmentUnderLock; // rdi
  unsigned __int16 v65; // r13
  __int64 v66; // r14
  __int64 v67; // rbx
  __int64 v68; // r15
  __int64 *v69; // rdx
  __int64 *v70; // rdi
  __int64 v71; // r9
  __int64 *v72; // rax
  __int64 v73; // rcx
  __int64 *v75; // rax
  __int64 v76; // rcx
  bool v77; // zf
  __int64 v78; // rdi
  __int64 v79; // rbx
  __int64 v80; // rax
  __int64 v81; // rcx
  char v82; // r9
  signed __int32 v83; // edx
  unsigned __int32 v84; // ecx
  volatile signed __int32 *v85; // r14
  volatile signed __int32 *v86; // rax
  __int64 v87; // rdx
  volatile signed __int32 **v88; // rax
  char v89; // r9
  signed __int32 v90; // edx
  unsigned __int32 v91; // ecx
  unsigned int v92; // r13d
  signed __int32 v93; // ecx
  volatile signed __int32 *v94; // rax
  char v95; // r9
  signed __int32 v96; // edx
  unsigned __int32 v97; // ecx
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // r8
  KIRQL v103; // r14
  int v104; // ecx
  ADDRESS_FAMILY v105; // di
  __int64 v106; // r9
  __int64 v107; // r8
  __int64 v108; // rdx
  __int64 v109; // rcx
  UCHAR v110; // al
  __int64 v111; // rdx
  unsigned int v112; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v113; // rax
  unsigned __int16 v114; // cx
  _RTL_DYNAMIC_HASH_TABLE *v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rbx
  __int64 v118; // rcx
  _QWORD *v119; // rdx
  _QWORD *v120; // rdx
  int v121; // ecx
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  int v125; // edi
  UCHAR v126; // al
  char v127; // dl
  int v128; // ecx
  int v129; // r8d
  __int64 *v130; // rax
  __int64 v131; // rcx
  _SLIST_ENTRY *v132; // rcx
  __int64 v133; // rax
  void (__fastcall *v134)(__int64); // rax
  void *v135; // rcx
  volatile signed __int32 *v136; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v137; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v138; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v139; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v140; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v141; // [rsp+40h] [rbp-C0h]
  KIRQL v142; // [rsp+48h] [rbp-B8h] BYREF
  KIRQL v143; // [rsp+49h] [rbp-B7h] BYREF
  KIRQL v144[2]; // [rsp+4Ah] [rbp-B6h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-B4h] BYREF
  volatile signed __int32 *v146; // [rsp+50h] [rbp-B0h]
  PVOID P; // [rsp+58h] [rbp-A8h]
  struct _LOCK_STATE_EX v148; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v149; // [rsp+68h] [rbp-98h]
  unsigned int v150; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v151; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v152; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v153; // [rsp+80h] [rbp-80h]
  _QWORD *v154; // [rsp+88h] [rbp-78h]
  _QWORD *v155; // [rsp+90h] [rbp-70h]
  _QWORD v156[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v157[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v158; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v160; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v161; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v162[6]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v163[8]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v164[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v165[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v166[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _DWORD v167[56]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v168[128]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v169[128]; // [rsp+320h] [rbp+220h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v103 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v104 = (*(_DWORD *)(a1 + 20) >> 5) & 1;
      if ( v104 )
        v105 = 23;
      else
        v105 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
      v106 = *(unsigned __int16 *)(a1 + 120);
      v107 = *(_QWORD *)(a1 + 96);
      v108 = (unsigned __int8)v104;
      v109 = *(_QWORD *)(a1 + 32);
      v164[1] = 0LL;
      v164[0] = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v109, v108, v107, v106);
      v110 = SOCKADDR_SIZE(v105);
      McTemplateK0qbqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
        (unsigned int)v164,
        v110,
        v111,
        0,
        a1);
    }
    KeLowerIrql(v103);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v165[1] = 0LL;
    v165[0] = a1;
    McTemplateK0qbqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v165,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 168) = *a2;
    *(_QWORD *)(a1 + 176) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  v5 = *(_DWORD *)(a1 + 20);
  if ( (v5 & 4) != 0 )
  {
    v60 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v5 & 0xFFFFFFFB;
    if ( v60 )
    {
      if ( (*(_DWORD *)(v60 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v60 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v60, a1, 4) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v60, &v158);
        while ( *(_DWORD *)(v60 + 8) )
          ;
        v138 = (volatile signed __int32 *)(v60 + 104);
        while ( 1 )
        {
          v61 = *v138;
          if ( (*v138 & 1) == 0 )
            break;
          if ( v61 == _InterlockedCompareExchange(v138, v61 & 0xFFFFFFFE, v61) )
          {
            if ( (v61 & 0xFFFFFFFE) < 4 )
              (*(void (__fastcall **)(_QWORD))(v60 + 120))(*(_QWORD *)(v60 + 112));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v158);
      }
    }
    if ( *(_QWORD *)(a1 + 136) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_QWORD *)(a1 + 256) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 264) + 48LL) + 160LL))();
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 240) )
  {
    v98 = *(_QWORD *)(a1 + 264);
    v157[0] = *(_QWORD *)(a1 + 240);
    v157[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v98 + 48) + 80LL))(v157);
    v99 = *(_QWORD *)(a1 + 264);
    if ( v99 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v99);
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_QWORD *)(a1 + 264) = 0LL;
  }
  if ( !KeGetCurrentIrql() )
  {
    if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
    {
      v62 = UdpCompartmentSet;
      v63 = **(_DWORD **)(a1 + 72);
      if ( v63 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v150, &v142);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v62, v63, 0LL);
        RtlReleaseScalableReadLock((__int64)v62, v150, v142);
      }
      v65 = __ROR2__(*(_WORD *)(a1 + 120), 8);
      v66 = **(_QWORD **)(CompartmentUnderLock + 32);
      v67 = *(_QWORD *)(v66 + 8LL * HIBYTE(v65) + 232);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)v66, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v67, &v160);
      while ( *(_DWORD *)(v67 + 8) )
        ;
      v68 = *(_QWORD *)(v67 + 24) + 24LL * (unsigned __int8)v65;
      v69 = (__int64 *)(v68 + 8);
      v70 = (__int64 *)(v68 + 8);
      if ( *(_QWORD *)(v68 + 8) )
      {
        do
        {
          if ( (*v70 & 0xFFFFFFFFFFFFFFFCuLL) == a1 + 112 )
            break;
          v70 = (__int64 *)(*v70 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v70 );
        v71 = *v70;
        if ( *v70 )
        {
          if ( (*(_DWORD *)v68 & 8) != 0 )
          {
            v149 = v71 & 0xFFFFFFFFFFFFFFFCuLL;
            v112 = ComputeHashKey(
                     *(unsigned __int16 *)((v71 & 0xFFFFFFFFFFFFFFFCuLL) + 10),
                     *(unsigned __int16 *)((v71 & 0xFFFFFFFFFFFFFFFCuLL) + 12),
                     *(_QWORD *)((v71 & 0xFFFFFFFFFFFFFFFCuLL) + 16));
            v113 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v68 + 16), v112, 0LL);
            if ( v113 )
            {
              P = &v113[-1].Signature;
              if ( v113[-1].Signature == v149 )
              {
                RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v68 + 16), v113, 0LL);
                ExFreePoolWithTag(P, 0);
              }
            }
            v69 = (__int64 *)(v68 + 8);
          }
          v72 = (__int64 *)(*v70 & 0xFFFFFFFFFFFFFFFCuLL);
          v73 = *v72;
          *v70 = *v72;
          if ( v73 && (v73 & 3) == 0 )
            *(_QWORD *)((v73 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v70;
          v75 = *(__int64 **)(v66 + 144);
          if ( !v75 )
            goto LABEL_128;
          while ( 1 )
          {
            v114 = *((_WORD *)v75 + 4);
            if ( v65 <= v114 )
              break;
            if ( v65 <= *((_WORD *)v75 + 5) )
              goto LABEL_129;
            v75 = (__int64 *)*v75;
            if ( !v75 )
              goto LABEL_128;
          }
          if ( v65 < v114 )
LABEL_128:
            v75 = 0LL;
LABEL_129:
          v76 = *v69;
          if ( *v69 )
          {
            while ( (v76 & 3) == 0 )
            {
              v76 = *(_QWORD *)(v76 & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !v76 )
                goto LABEL_130;
            }
          }
          else
          {
LABEL_130:
            if ( !v75 )
              RtlClearBit((PRTL_BITMAP)(v66 + 216), v65);
            if ( (*(_DWORD *)v68 & 8) != 0 )
            {
              v115 = *(_RTL_DYNAMIC_HASH_TABLE **)(v68 + 16);
              *(_DWORD *)v68 &= ~8u;
              if ( v115 )
              {
                RtlDeleteHashTable(v115);
                *(_QWORD *)(v68 + 16) = 0LL;
              }
            }
            v77 = (*(_WORD *)(v67 + 16))-- == 1;
            if ( v77 && _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 20), 0xFFFFFFFF) == 1 )
            {
              ExFreePoolWithTag(*(PVOID *)(v67 + 24), 0);
              *(_QWORD *)(v67 + 24) = 0LL;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&v160);
      ExReleaseResourceLite((PERESOURCE)v66);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
      {
        RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 120), 8));
        v116 = *(_QWORD *)(a1 + 96);
        LOWORD(v167[0]) = 0;
        v117 = *(_QWORD *)(v116 + 8);
        memset(&v167[1], 0, 0xD4uLL);
        v118 = *(_QWORD *)(a1 + 32);
        v167[52] = *(_DWORD *)(a1 + 316);
        InetSetInterfacePropertyAf(v118, v117, 0, 19, 0, (__int64)v167, 216);
        *(_DWORD *)(a1 + 20) &= ~0x20000u;
      }
      _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                      + *(_QWORD *)(*(_QWORD *)(a1 + 104) + 128LL)
                                                      + 24));
      v78 = *(_QWORD *)(a1 + 96);
      if ( v78 )
      {
        v79 = *(_QWORD *)(a1 + 104);
        memset(&v162[1], 0, 0x28uLL);
        v162[0] = *(_QWORD *)(v79 + 40);
        v80 = *(_QWORD *)(v79 + 48);
        v162[3] = v78;
        (*(void (__fastcall **)(_QWORD *))(v80 + 184))(v162);
      }
      v81 = *(_QWORD *)(a1 + 104);
      if ( v81 != *(_QWORD *)(a1 + 32) )
        InetDereferenceAf(v81);
      *(_DWORD *)(a1 + 20) &= ~1u;
    }
    v6 = *(unsigned int **)(a1 + 72);
    if ( v6 )
    {
      v7 = *v6;
      v8 = UdpCompartmentSet;
      if ( *v6 == 1 )
      {
        v9 = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v151, &v143);
        v9 = InetGetCompartmentUnderLock(v8, v7, 0LL);
        RtlReleaseScalableReadLock((__int64)v8, v151, v143);
      }
      v10 = **(struct _ERESOURCE ***)(v9 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v10, 1u);
      p_ExclusiveWaiters = &v10[1].ExclusiveWaiters;
      while ( *p_ExclusiveWaiters )
      {
        if ( a1 == *((_QWORD *)*p_ExclusiveWaiters + 3) )
        {
          v119 = *p_ExclusiveWaiters;
          *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
          DeleteExclusion(v10, v119);
        }
        else
        {
          p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
        }
      }
      ExReleaseResourceLite(v10);
      KeLeaveCriticalRegion();
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( !KeGetCurrentIrql() )
    {
      v12 = (_QWORD *)(a1 + 160);
      *v12 = 0LL;
      while ( 1 )
      {
        v13 = v12 - 20;
        v12 = (_QWORD *)*v12;
        v14 = *((_DWORD *)v13 + 5);
        v155 = v13;
        P = v12;
        if ( (v14 & 1) != 0 )
          UdpUnbindEndpoint(v13);
        v15 = (unsigned int *)v13[9];
        if ( v15 )
        {
          v16 = *v15;
          v17 = UdpCompartmentSet;
          if ( *v15 == 1 )
          {
            v18 = *((_QWORD *)UdpCompartmentSet + 41);
          }
          else
          {
            RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v152, v144);
            v18 = InetGetCompartmentUnderLock(v17, v16, 0LL);
            RtlReleaseScalableReadLock((__int64)v17, v152, v144[0]);
          }
          v19 = **(struct _ERESOURCE ***)(v18 + 32);
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v19, 1u);
          v20 = &v19[1].ExclusiveWaiters;
          while ( *v20 )
          {
            if ( v13 == *((_QWORD **)*v20 + 3) )
            {
              v120 = *v20;
              *v20 = *(PVOID *)*v20;
              DeleteExclusion(v19, v120);
            }
            else
            {
              v20 = (PVOID *)*v20;
            }
          }
          ExReleaseResourceLite(v19);
          KeLeaveCriticalRegion();
        }
        v21 = (void (__fastcall *)(_QWORD, _QWORD))v13[21];
        if ( v21 )
          v21(v13[22], 0LL);
        v22 = v13[8];
        if ( v22 )
          break;
LABEL_80:
        v48 = v13[23];
        if ( v48 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v13[4] + 48LL) + 296LL))(v48);
        v49 = v13[26];
        if ( v49 )
        {
          v100 = v13[25];
          if ( v100 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)(v49 + 48) + 296LL))(v100);
          v101 = v13[26];
          v102 = *(_QWORD *)(v101 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v102
                                            + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v102 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v102 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            InetCleanupAf(v101);
          }
        }
        v50 = v13[7];
        if ( v50 )
          ObDereferenceSecurityDescriptor(v50, 1LL);
        v51 = (void *)v13[6];
        if ( v51 )
          ObfDereferenceObject(v51);
        ObfDereferenceObject((PVOID)v13[5]);
        v52 = v13[9];
        if ( v52 )
        {
          v53 = v13[4];
          v156[2] = 0LL;
          v156[1] = v52;
          v156[0] = *(_QWORD *)(v53 + 40);
          (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v53 + 48) + 256LL))(v156);
        }
        v54 = v13[4];
        v55 = *(_QWORD *)(v54 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v55
                                          + (unsigned int)(*(_DWORD *)(v55 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v55 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v55 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          InetCleanupAf(v54);
        }
        v56 = v13[3];
        if ( !*(_DWORD *)(v56 + 16) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 16), 0xFFFFFFFF) == 1 )
        {
          v133 = *(_QWORD *)(v56 + 24);
          if ( v133 )
          {
            v134 = *(void (__fastcall **)(__int64))(v133 + 760);
            if ( v134 )
              v134(v56);
            InetDereferenceTransport(*(_QWORD *)(v56 + 24));
          }
          v135 = *(void **)(v56 + 48);
          if ( v135 )
            NmrProviderDetachClientComplete(v135);
        }
        v57 = v13[17];
        if ( v57 )
        {
          memset(&v163[1], 0, 0x38uLL);
          v163[0] = v57;
          NetioNcmTlObjectRequest(v163, 2LL);
          if ( v163[6] )
            FsbFree(v163[6]);
          NetioNcmTlObjectRequest(v163, 4LL);
        }
        v58 = v13 + 40;
        if ( v13[40] )
          UdpUninitTimestampQueue(v58);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v166[0] = v13;
          v166[1] = 0LL;
          EtwEx_tidActivityInfo(v58, &ActivityStop, v166);
        }
        ExFreePoolWithTag(v13, 0);
        if ( !v12 )
          return 259LL;
      }
      v23 = *(_QWORD **)(v22 + 664);
      if ( !v23 )
      {
LABEL_34:
        WfpStreamEndpointCleanupBegin(v22);
        if ( (*(_DWORD *)(v22 + 36) & 4) != 0 )
          AleNotifyEndpointTeardown(v22, 2LL);
        if ( (*(_DWORD *)(v22 + 36) & 8) != 0 )
          AleNotifyEndpointTeardown(v22, 23LL);
        v136 = (volatile signed __int32 *)(v22 + 104);
        while ( 1 )
        {
          v24 = *v136;
          if ( (*v136 & 1) == 0 )
            break;
          if ( v24 == _InterlockedCompareExchange(v136, v24 & 0xFFFFFFFE, v24) )
          {
            if ( (v24 & 0xFFFFFFFE) < 4 )
              (*(void (__fastcall **)(_QWORD))(v22 + 120))(*(_QWORD *)(v22 + 112));
            break;
          }
        }
        if ( *(_QWORD *)(v22 + 544) )
        {
          v146 = (volatile signed __int32 *)(v22 + 104);
          v82 = *(_BYTE *)(v22 + 108);
          do
          {
            v84 = *v146 & 3 | (4 * ((unsigned __int32)*v146 >> 2) - 4);
            if ( v82 && v84 < 4 )
              v84 |= 2u;
            v83 = *v146;
          }
          while ( v83 != _InterlockedCompareExchange(v146, v84, v83) );
          if ( v84 < 4 && (v84 & 3) != 1 )
            (*((void (__fastcall **)(_QWORD))v146 + 2))(*((_QWORD *)v146 + 1));
        }
        if ( *(_DWORD *)(v22 + 24) == 6 )
        {
          if ( (*(_DWORD *)(v22 + 32) & 0x410) == 0x400 )
          {
            KfdAleNotifyFlowDeletion(v22 + 48);
            FwppStreamDeleteDpcQueue(v22 + 48);
          }
          if ( *(_DWORD *)(v22 + 24) == 6 && (*(_DWORD *)(v22 + 32) & 0x10) == 0 )
            goto LABEL_242;
        }
        if ( (*(_DWORD *)(v22 + 32) & 0x200) == 0 )
        {
LABEL_242:
          WfpAleDecrementWaitRef(v22 + 104);
        }
        else if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&endpointCleanupWorkQueue, v22 + 624);
        }
        else
        {
          v25 = (_QWORD *)(v22 + 624);
          HIDWORD(v149) = 0;
          do
          {
            v26 = v25 - 78;
            v154 = (_QWORD *)*v25;
            v153 = v25 - 78;
            if ( (*(_DWORD *)(v25 - 74) & 0x40) != 0 )
              _InterlockedAnd((volatile signed __int32 *)v26 + 8, 0xFFFFFFBF);
            if ( (*((_DWORD *)v26 + 8) & 0x80u) != 0 )
              _InterlockedAnd((volatile signed __int32 *)v26 + 8, 0xFFFFFF7F);
            if ( (*((_DWORD *)v26 + 9) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)v26 + 9, 0xFFFBFFFF);
            do
            {
              do
              {
                TimeIncrement = KeQueryTimeIncrement();
                v28 = 0;
                LODWORD(v149) = 0xF4240 / TimeIncrement;
                v29 = pRemoteEndpointTable;
                v30 = v149 + MEMORY[0xFFFFF78000000320];
                LODWORD(v146) = 0;
              }
              while ( !*(_DWORD *)pRemoteEndpointTable );
              do
              {
                v31 = v29[2];
                v32 = v31 & v28;
                v33 = v28;
                v34 = (unsigned __int64)(v31 & v28) << 7;
                v35 = KeGetCurrentIrql() == 2;
                NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)v29 + v34 + 64), &LockState, 0);
                if ( !v35 && gWfpPerProContext )
                {
                  v36 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  *(_QWORD *)(v36 + 8) = MEMORY[0xFFFFF78000000008];
                  *(_DWORD *)v36 = 4;
                }
                v37 = (char *)pRemoteEndpointTable;
                if ( v31 != *((_DWORD *)pRemoteEndpointTable + 2) )
                {
                  do
                  {
                    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v37[v34 + 64], &LockState);
                    v125 = *((_DWORD *)pRemoteEndpointTable + 2);
                    v32 = v125 & v33;
                    v34 = (unsigned __int64)(v125 & v33) << 7;
                    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v34 + 64), &LockState);
                    v37 = (char *)pRemoteEndpointTable;
                  }
                  while ( v125 != *((_DWORD *)pRemoteEndpointTable + 2) );
                }
                KeAcquireInStackQueuedSpinLock(v26, &v161);
                while ( *((_DWORD *)v26 + 2) )
                  ;
                v38 = 16LL * v32;
                v39 = v32;
                do
                {
                  v40 = (volatile signed __int32 **)(v38 + v26[70]);
                  if ( *v40 == (volatile signed __int32 *)v40 )
                    break;
                  v85 = *v40;
                  v86 = *(volatile signed __int32 **)*v40;
                  if ( *((volatile signed __int32 ***)*v40 + 1) != v40 || *((volatile signed __int32 **)v86 + 1) != v85 )
                    __fastfail(3u);
                  *v40 = v86;
                  *((_QWORD *)v86 + 1) = v40;
                  _InterlockedOr(v85 - 142, 0x800u);
                  _InterlockedAnd(v85 - 142, 0xFFFDFFFF);
                  v87 = *((_QWORD *)v85 - 10);
                  v88 = (volatile signed __int32 **)*((_QWORD *)v85 - 9);
                  if ( *(volatile signed __int32 **)(v87 + 8) != v85 - 20 || *v88 != v85 - 20 )
                    __fastfail(3u);
                  *v88 = (volatile signed __int32 *)v87;
                  *(_QWORD *)(v87 + 8) = v88;
                  v139 = v85 - 124;
                  v89 = *((_BYTE *)v85 - 492);
                  do
                  {
                    v91 = *v139 & 3 | (4 * ((unsigned __int32)*v139 >> 2) - 4);
                    if ( v89 && v91 < 4 )
                      v91 |= 2u;
                    v90 = *v139;
                  }
                  while ( v90 != _InterlockedCompareExchange(v139, v91, v90) );
                  if ( v91 < 4 && (v91 & 3) != 1 )
                    (*((void (__fastcall **)(_QWORD))v139 + 2))(*((_QWORD *)v139 + 1));
                  v92 = *((_DWORD *)pRemoteEndpointTable + 2) & *(v85 - 2);
                  RtlRemoveEntryHashTable(
                    (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * (unsigned __int64)v92 + 72),
                    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v85 - 1,
                    0LL);
                  v140 = v85 - 124;
                  while ( 1 )
                  {
                    v93 = *v140;
                    if ( (*v140 & 1) == 0 )
                      break;
                    if ( v93 == _InterlockedCompareExchange(v140, v93 & 0xFFFFFFFE, v93) )
                    {
                      if ( (v93 & 0xFFFFFFFE) < 4 )
                        (*((void (__fastcall **)(_QWORD))v140 + 2))(*((_QWORD *)v140 + 1));
                      break;
                    }
                  }
                  v94 = (volatile signed __int32 *)*((_QWORD *)v85 - 43);
                  if ( v94 )
                    _InterlockedDecrement(v94);
                  if ( (dword_1C01F6F38 & 0x400) != 0 )
                  {
                    INETADDR_SETSOCKADDR(
                      *((_WORD *)v85 - 280),
                      (__int64)v169,
                      *((__int128 **)v85 - 14),
                      scopeid_unspecified.Value,
                      *((_WORD *)v85 - 279));
                    INETADDR_SETSOCKADDR(
                      *((_WORD *)v85 - 280),
                      (__int64)v168,
                      *((__int128 **)v85 - 73),
                      scopeid_unspecified.Value,
                      *((_WORD *)v85 - 278));
                    if ( (dword_1C01F6F38 & 0x400) != 0 )
                    {
                      v126 = SOCKADDR_SIZE(*((_WORD *)v85 - 280));
                      McTemplateK0qbbxx(
                        v128,
                        (unsigned int)&REMOTEENDPOINT_DELETE,
                        v129,
                        v126,
                        (__int64)v169,
                        (__int64)v168,
                        v92,
                        v127);
                    }
                  }
                  v141 = v85 - 124;
                  v95 = *((_BYTE *)v85 - 492);
                  do
                  {
                    v97 = *v141 & 3 | (4 * ((unsigned __int32)*v141 >> 2) - 4);
                    if ( v95 && v97 < 4 )
                      v97 |= 2u;
                    v96 = *v141;
                  }
                  while ( v96 != _InterlockedCompareExchange(v141, v97, v96) );
                  if ( v97 < 4 && ((v97 & 1) == 0 || (v97 & 2) != 0) )
                    (*((void (__fastcall **)(_QWORD))v141 + 2))(*((_QWORD *)v141 + 1));
                  v26 = v153;
                }
                while ( MEMORY[0xFFFFF78000000320] <= v30 );
                v41 = *(_QWORD *)(v38 + v26[70]) == v38 + v26[70];
                KeReleaseInStackQueuedSpinLock(&v161);
                v42 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + 128 * v39 + 64);
                if ( gWfpPerProContext )
                {
                  v43 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  if ( **v43 == 4 )
                    **v43 = 0;
                }
                NdisReleaseRWLock(*v42, &LockState);
                v29 = pRemoteEndpointTable;
                v28 = (_DWORD)v146 + 1;
                LODWORD(v146) = v28;
              }
              while ( v28 < *(_DWORD *)pRemoteEndpointTable );
            }
            while ( !v41 || v28 < *(_DWORD *)pRemoteEndpointTable );
            v44 = (__int64 **)(v26 + 74);
            while ( *v44 != (__int64 *)v44 )
            {
              WfpAcquireFastWriteLock(&gAleHashtableLock, &v148);
              if ( *v44 != (__int64 *)v44 )
              {
                v130 = *v44;
                v131 = **v44;
                if ( (__int64 **)(*v44)[1] != v44 || *(__int64 **)(v131 + 8) != v130 )
                  __fastfail(3u);
                *v44 = (__int64 *)v131;
                *(_QWORD *)(v131 + 8) = v44;
                v132 = (_SLIST_ENTRY *)(v130 - 1);
                *((_BYTE *)v130 + 96) = 0;
                if ( !*((_BYTE *)v130 - 8) )
                {
                  LOBYTE(v132->Next) = 1;
                  WfpAlepReleasePeerInformation(v132);
                }
              }
              WfpReleaseFastWriteLock(&gAleHashtableLock, &v148);
            }
            v137 = (volatile signed __int32 *)(v26 + 13);
            v45 = *((_BYTE *)v26 + 108);
            do
            {
              v47 = *v137 & 3 | (4 * ((unsigned __int32)*v137 >> 2) - 4);
              if ( v45 && v47 < 4 )
                v47 |= 2u;
              v46 = *v137;
            }
            while ( v46 != _InterlockedCompareExchange(v137, v47, v46) );
            if ( v47 < 4 && ((v47 & 1) == 0 || (v47 & 2) != 0) )
              ((void (__fastcall *)(_QWORD))v26[15])(v26[14]);
            v25 = v154;
          }
          while ( v154 );
          v13 = v155;
        }
        v12 = P;
        goto LABEL_80;
      }
      if ( *v23 )
        EQoSDereferenceQoSFlow(*v23);
      v121 = *(_DWORD *)(v22 + 656);
      if ( (*(_BYTE *)(v22 + 656) & 1) != 0 )
      {
        v122 = v23[1];
        if ( v122 )
          EQoSDereferenceQoSProfile(v122);
        v123 = v23[2];
        if ( !v123 )
          goto LABEL_233;
      }
      else
      {
        if ( (v121 & 2) == 0 || (v121 & 0x20) != 0 )
          goto LABEL_233;
        v124 = v23[1];
        if ( v124 )
          EQoSDereferenceQoSProfile(v124);
        v123 = v23[2];
        if ( !v123 )
          goto LABEL_233;
      }
      EQoSDereferenceQoSFlow(v123);
LABEL_233:
      ExFreePoolWithTag(v23, 0x65535145u);
      *(_QWORD *)(v22 + 664) = 0LL;
      goto LABEL_34;
    }
    NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
  }
  return 259LL;
}
