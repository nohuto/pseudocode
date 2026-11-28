/*
 * XREFs of USBPORT_OpenEndpoint @ 0x1C000EFE0
 * Callers:
 *     USBPORT_InternalOpenInterface @ 0x1C001733C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0019BD0 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C001B538 (USBPORT_InitRootHubDeviceHandle.c)
 * Callees:
 *     USBPORT_CloseEndpointRefList @ 0x1C00046CC (USBPORT_CloseEndpointRefList.c)
 *     MPx_FreeBandwidth @ 0x1C0004704 (MPx_FreeBandwidth.c)
 *     USBPORT_ReferenceTt @ 0x1C0005A0C (USBPORT_ReferenceTt.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C000B6E8 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C000B7B4 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000CB30 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000E2F8 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000FBB0 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_SetUSBDError @ 0x1C0016B20 (USBPORT_SetUSBDError.c)
 *     USBPORT_AddPipeHandle @ 0x1C0016C58 (USBPORT_AddPipeHandle.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0016EBC (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     MPx_OpenEndpoint @ 0x1C001944C (MPx_OpenEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C001968C (USBPORT_HalAllocateCommonBuffer.c)
 *     MPf_QueryEndpointRequirements @ 0x1C0019928 (MPf_QueryEndpointRequirements.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C00199A8 (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     MPf_DbgFreeEndpoint @ 0x1C001FB00 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C00204AC (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_NormalizeHighSpeedInterval @ 0x1C0020614 (USBPORT_NormalizeHighSpeedInterval.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_AllocateBandwidthUSB11 @ 0x1C0031D38 (USBPORT_AllocateBandwidthUSB11.c)
 *     USBPORT_CalculateUsbBandwidth @ 0x1C0031F4C (USBPORT_CalculateUsbBandwidth.c)
 *     USBPORT_DereferenceTt @ 0x1C003B654 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_OpenEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3, int *a4, char a5)
{
  char BandwidthUSB11; // r13
  ULONG_PTR v10; // r14
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // edi
  PVOID PoolWithTag; // rax
  ULONG_PTR v16; // rbx
  ULONG_PTR v17; // rbp
  int v18; // edi
  ULONG_PTR v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  ULONG_PTR v22; // rcx
  unsigned __int16 v23; // ax
  __int16 v24; // dx
  __int16 v25; // ax
  char v26; // al
  int v27; // ecx
  unsigned __int8 v28; // r8
  ULONG_PTR v29; // rdi
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  unsigned int *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 CommonBuffer; // rcx
  int v38; // edi
  unsigned int v39; // eax
  int v40; // ebx
  int v42; // ecx
  __int64 v43; // rax
  void *v44; // rcx
  void *v45; // rcx
  ULONG_PTR v46; // rcx
  ULONG_PTR v47; // rcx
  POOL_TYPE v48; // ecx
  PKSPIN_LOCK *v49; // rdi
  KSPIN_LOCK *v50; // rax
  _QWORD *v51; // rax
  _QWORD *v52; // rax
  unsigned __int8 v53; // al
  int v54; // ecx
  int v55; // ecx
  __int64 v56; // rdi
  __int64 v57; // rcx
  unsigned int (__fastcall *v58)(_QWORD, ULONG_PTR, ULONG_PTR, _QWORD, __int64, _QWORD); // r10
  __int64 v59; // rdx
  __int64 v60; // rcx
  KSPIN_LOCK *v61; // [rsp+90h] [rbp+8h]
  __int64 v62; // [rsp+98h] [rbp+10h]
  unsigned int v63; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v64; // [rsp+A4h] [rbp+1Ch]
  int *v65; // [rsp+A8h] [rbp+20h]

  v65 = a4;
  BandwidthUSB11 = 0;
  USBPORT_AssertSig(a1);
  v10 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v10);
  v11 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 725971055;
    *(_QWORD *)(v12 + 8) = a3;
    *(_QWORD *)(v12 + 16) = *(unsigned int *)(v10 + 4584);
    *(_QWORD *)(v12 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
  }
  if ( *(_WORD *)(a3 + 8) )
  {
    v13 = *(_DWORD *)(v10 + 4584);
    if ( !v13
      || (v14 = *(_DWORD *)(v10 + 4584),
          PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v13, 0x70627375u),
          (v16 = (ULONG_PTR)PoolWithTag) == 0) )
    {
      v18 = -1073741670;
      if ( a4 )
        *a4 = -1073737728;
      return (unsigned int)v18;
    }
    memset(PoolWithTag, 0, v14);
    *(_DWORD *)(v16 + 16) = 1346724712;
    *(_DWORD *)(v16 + 32) = 0;
    v17 = v16;
    *(_DWORD *)(v16 + 96) = 0;
    v62 = v16;
    *(_DWORD *)(v16 + 704) = *(_DWORD *)(*(_QWORD *)(v10 + 1096) + 76LL);
    *(_DWORD *)(v16 + 88) = *(_DWORD *)(v10 + 4372);
    *(_QWORD *)(v16 + 664) = v16;
    *(_DWORD *)(v16 + 656) = 1718767685;
    *(_DWORD *)(v16 + 680) = 1348958022;
    if ( (*(_BYTE *)(a1 + 152) & 2) != 0 )
      *(_DWORD *)(v16 + 32) |= 2u;
    *(_QWORD *)(v16 + 520) = v16 + 512;
    *(_QWORD *)(v16 + 512) = v16 + 512;
    KeInitializeEvent((PRKEVENT)(v16 + 528), NotificationEvent, 0);
    v18 = USBPORT_ReferenceEndpoint(a2, v16, (_QWORD *)(v16 + 560), v16, 1886343237);
    if ( (v18 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag((PVOID)v16, 0x70627375u);
      v17 = 0LL;
      v62 = 0LL;
      goto LABEL_80;
    }
    *(_QWORD *)(v16 + 40) = a2;
    v19 = *(_QWORD *)(a1 + 56);
    if ( v19 )
    {
      v18 = USBPORT_ReferenceTt(a2, v19, v16, 0x54547065u);
      if ( (v18 & 0xC0000000) == 0xC0000000 )
        goto LABEL_80;
      v47 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(v16 + 64) = v47;
      USBPORT_AssertSig(v47);
    }
    v18 = MPx_InitializeHsbEndpoint(v10, v16, *(_QWORD *)(v16 + 64));
    if ( (v18 & 0xC0000000) != 0xC0000000 )
    {
      if ( *(_BYTE *)(v10 + 5776) )
      {
        v48 = ExDefaultNonPagedPoolType;
        v49 = (PKSPIN_LOCK *)(v16 + 24);
        if ( v16 != -24LL )
        {
          *v49 = 0LL;
          v50 = (KSPIN_LOCK *)ExAllocatePoolWithTag(v48, 0x28uLL, 0x70627375u);
          v61 = v50;
          if ( v50 )
          {
            memset(v50, 0, 0x28uLL);
            *v49 = v61;
          }
        }
        if ( !*v49 )
        {
          v18 = -1073741670;
          if ( v65 )
            *v65 = -1073737728;
          goto LABEL_81;
        }
        KeInitializeSpinLock(*v49);
        v51 = *v49 + 3;
        v51[1] = v51;
        *v51 = v51;
        v52 = *v49 + 1;
        v52[1] = v52;
        *v52 = v52;
      }
      v20 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v17 = v16;
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 728068207;
        *(_QWORD *)(v21 + 8) = a3;
        *(_QWORD *)(v21 + 16) = *(unsigned int *)(v10 + 4584);
        *(_QWORD *)(v21 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
      }
      *(_QWORD *)(v16 + 296) = v16 + 288;
      *(_QWORD *)(v16 + 288) = v16 + 288;
      *(_QWORD *)(v16 + 312) = v16 + 304;
      *(_QWORD *)(v16 + 304) = v16 + 304;
      *(_QWORD *)(v16 + 384) = v16 + 376;
      *(_QWORD *)(v16 + 376) = v16 + 376;
      *(_QWORD *)(v16 + 400) = v16 + 392;
      *(_QWORD *)(v16 + 392) = v16 + 392;
      KeInitializeEvent((PRKEVENT)(v16 + 104), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(v16 + 128), NotificationEvent, 1u);
      *(_WORD *)(v16 + 424) = *(_WORD *)(a1 + 4);
      v22 = *(_QWORD *)(v16 + 64);
      if ( v22 )
      {
        USBPORT_AssertSig(v22);
        *(_WORD *)(v16 + 480) = *(_WORD *)(*(_QWORD *)(v16 + 64) + 8LL);
      }
      else
      {
        *(_WORD *)(v16 + 480) = -1;
      }
      *(_WORD *)(v16 + 482) = *(_WORD *)(a1 + 6);
      v23 = *(_WORD *)(a3 + 8);
      if ( *(_WORD *)(a1 + 134) >= 0x250u )
      {
        *(_WORD *)(v16 + 428) = v23;
      }
      else
      {
        v24 = v23 & 0x7FF;
        *(_WORD *)(v16 + 488) = v23 & 0x7FF;
        v25 = (v23 >> 11) & 3;
        *(_BYTE *)(v16 + 486) = v25 + 1;
        *(_WORD *)(v16 + 428) = v24 * (v25 + 1);
      }
      *(_WORD *)(v16 + 426) = *(unsigned __int8 *)(a3 + 6);
      v26 = *(_BYTE *)(a3 + 7) & 3;
      switch ( v26 )
      {
        case 1:
          *(_DWORD *)(v16 + 444) = 0;
          break;
        case 2:
          *(_DWORD *)(v16 + 444) = 2;
          break;
        case 3:
          *(_DWORD *)(v16 + 444) = 3;
          break;
        default:
          *(_DWORD *)(v16 + 444) = 1;
          break;
      }
      *(_DWORD *)(v16 + 432) = *(_DWORD *)(a1 + 128);
      v27 = *(_DWORD *)(v16 + 444);
      if ( v27 == 3 )
      {
        *(_DWORD *)(v16 + 476) = 1024;
        if ( (*(_BYTE *)(a3 + 7) & 4) != 0 )
          *(_DWORD *)(v16 + 472) |= 0x10000u;
        if ( *(char *)(a3 + 7) >= 0 )
          goto LABEL_26;
      }
      else
      {
        if ( !v27 )
        {
          *(_DWORD *)(v16 + 476) = 0x1000000;
          goto LABEL_26;
        }
        v42 = v27 - 1;
        if ( !v42 )
        {
          *(_DWORD *)(v16 + 476) = 4096;
          if ( *(_WORD *)(v16 + 426) )
            *(_DWORD *)(v16 + 476) = 0x10000;
LABEL_26:
          *(_BYTE *)(v16 + 430) = 0;
          if ( *(_DWORD *)(v16 + 444) == 3 )
          {
            if ( *(_DWORD *)(v16 + 432) == 2 )
              v28 = USBPORT_NormalizeHighSpeedInterval(*(unsigned __int8 *)(a3 + 10));
            else
              v28 = *(_BYTE *)(a3 + 10);
            *(_BYTE *)(v16 + 430) = 32;
            if ( (unsigned __int8)(v28 - 1) <= 0x1Eu )
            {
              if ( *(_DWORD *)(v16 + 432) || v28 >= 8u )
              {
                if ( (v28 & 0x20) == 0 )
                {
                  v53 = 32;
                  do
                    v53 >>= 1;
                  while ( (v53 & v28) == 0 );
                  *(_BYTE *)(v16 + 430) = v53;
                }
              }
              else
              {
                *(_BYTE *)(v16 + 430) = 8;
              }
            }
            *(_BYTE *)(v16 + 431) = *(_BYTE *)(v16 + 430);
          }
          if ( !*(_DWORD *)(v16 + 444) )
          {
            if ( *(_DWORD *)(v16 + 432) == 2 )
              *(_BYTE *)(v16 + 430) = USBPORT_NormalizeHighSpeedInterval(*(unsigned __int8 *)(a3 + 10));
            else
              *(_BYTE *)(v16 + 430) = 1;
          }
          *(_DWORD *)(v16 + 448) = *(char *)(a3 + 6) >= 0;
          v29 = *(_QWORD *)(a2 + 64);
          USBPORT_AssertSig(v29);
          v30 = *(_DWORD *)(v16 + 32);
          if ( (v30 & 2) == 0 && (*(_DWORD *)(v29 + 1320) & 0x10) != 0 )
          {
            v31 = *(_DWORD *)(v16 + 444);
            if ( v31 )
            {
              if ( v31 != 3 )
              {
                v43 = *(_QWORD *)(v16 + 64);
                if ( v43 )
                {
                  if ( (*(_DWORD *)(v43 + 84) & 2) == 0
                    && (*(_WORD *)(a1 + 140) != 1102 || *(_WORD *)(a1 + 142) != 12304) )
                  {
                    *(_DWORD *)(v16 + 32) = v30 | 0x1000;
                  }
                }
              }
            }
          }
          v32 = *(_DWORD *)(*(_QWORD *)(v10 + 1096) + 60LL) & 0x418;
          if ( v32 == 16 )
          {
            BandwidthUSB11 = (int)USBPORT_AllocateBandwidthUSB20(*(_QWORD *)(v10 + 16), v16) >= 0;
          }
          else if ( v32 && (v32 -= 8) != 0 )
          {
            v54 = v32 - 1016;
            if ( !v54 || (v55 = v54 - 8) == 0 || v55 == 8 )
            {
              v56 = *(_QWORD *)(v16 + 64);
              if ( v56 )
                USBPORT_AssertSig(*(_QWORD *)(v16 + 64));
              v57 = 0LL;
              if ( v56 )
                v57 = *(_QWORD *)(v56 + 88);
              v58 = *(unsigned int (__fastcall **)(_QWORD, ULONG_PTR, ULONG_PTR, _QWORD, __int64, _QWORD))(*(_QWORD *)(v10 + 1096) + 768LL);
              if ( v58
                && !v58(
                      *(_QWORD *)(v10 + 1088),
                      v16 + 424,
                      v16 + 712,
                      *(_QWORD *)(v10 + 5264),
                      v57,
                      *(_QWORD *)(v16 + 496)) )
              {
                *(_DWORD *)(v16 + 32) |= 0x200u;
                BandwidthUSB11 = 1;
                goto LABEL_41;
              }
              BandwidthUSB11 = 0;
LABEL_139:
              v59 = *(_QWORD *)(a2 + 64);
              if ( *(_QWORD *)(v59 + 40) )
              {
                v17 = v16;
                v60 = *(_QWORD *)(v59 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
                *(_DWORD *)v60 = 1463971694;
                *(_QWORD *)(v60 + 8) = v16;
                *(_QWORD *)(v60 + 16) = 0LL;
                *(_QWORD *)(v60 + 24) = 0LL;
              }
              v18 = -1073741823;
              if ( v65 )
                *v65 = -2147481856;
              goto LABEL_81;
            }
            BandwidthUSB11 = 0;
          }
          else
          {
            *(_DWORD *)(v16 + 436) = USBPORT_CalculateUsbBandwidth(
                                       v32,
                                       *(unsigned __int16 *)(v16 + 428),
                                       *(_DWORD *)(v16 + 432),
                                       *(_DWORD *)(v16 + 444),
                                       *(_DWORD *)(v16 + 448));
            BandwidthUSB11 = USBPORT_AllocateBandwidthUSB11(*(_QWORD *)(v10 + 16), v16);
            if ( BandwidthUSB11 )
              *(_DWORD *)(v16 + 32) |= 0x100u;
          }
          if ( BandwidthUSB11 )
          {
LABEL_41:
            if ( a5 || !*(_DWORD *)(v16 + 444) )
              *(_DWORD *)(v16 + 472) |= 4u;
            goto LABEL_43;
          }
          goto LABEL_139;
        }
        if ( v42 != 1 )
          goto LABEL_26;
        *(_DWORD *)(v16 + 476) = 0x10000;
        if ( (*(_BYTE *)(a3 + 7) & 8) == 0 )
          goto LABEL_26;
      }
      *(_DWORD *)(v16 + 472) |= 0x20000u;
      goto LABEL_26;
    }
LABEL_80:
    if ( v18 < 0 )
      goto LABEL_81;
LABEL_43:
    v33 = (unsigned int *)(v17 + 32);
    if ( (*(_DWORD *)(v17 + 32) & 2) != 0 )
    {
      v40 = 0;
      if ( *(_DWORD *)(v17 + 444) == 3 && (USBPORT_Ev_Rh_IntrEp_Open(a2, v17) & 0xC0000000) == 0xC0000000 )
        v40 = -2147482880;
LABEL_60:
      v18 = USBPORT_SetUSBDError(0LL);
      if ( v65 )
        *v65 = v40;
      if ( v18 >= 0 )
      {
        USBPORT_AssertSig(v17);
        v18 = USBPORT_ReferenceEndpoint(a2, v17, (_QWORD *)(a3 + 24), a3, 1768968261);
        if ( v18 >= 0 )
        {
          USBPORT_AddPipeHandle(a1, a3);
          USBPORT_SetGlobalEndpointState(a2, v17, 1LL);
          _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
          USBPORT_SetGlobalEndpointState(a2, v62, 4LL);
          *(_DWORD *)(v62 + 628) = *(_DWORD *)(a3 + 4);
          *(_WORD *)(v62 + 632) = *(_WORD *)(a3 + 8);
          *(_BYTE *)(v62 + 634) = *(_BYTE *)(a3 + 10);
          USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, v62, &USBPORT_ETW_EVENT_ENDPOINT_OPEN);
          return (unsigned int)v18;
        }
      }
LABEL_81:
      if ( v17 )
      {
        if ( *(_QWORD *)(v17 + 416) )
        {
          USBPORT_HalFreeCommonBufferToFreeList(a2);
          *(_QWORD *)(v17 + 416) = 0LL;
        }
        if ( BandwidthUSB11 )
          MPx_FreeBandwidth(v10, v17);
        v44 = *(void **)(v17 + 496);
        if ( v44 )
        {
          ExFreePoolWithTag(v44, 0x70627375u);
          *(_QWORD *)(v17 + 496) = 0LL;
        }
        v45 = *(void **)(v17 + 24);
        if ( v45 )
        {
          ExFreePoolWithTag(v45, 0x70627375u);
          *(_QWORD *)(v17 + 24) = 0LL;
        }
        v46 = *(_QWORD *)(v17 + 64);
        if ( v46 )
        {
          USBPORT_AssertSig(v46);
          USBPORT_DereferenceTt(a2, *(_QWORD *)(v17 + 64), v17, 1414819941LL);
          *(_QWORD *)(v17 + 64) = 0LL;
        }
        MPf_DbgFreeEndpoint(v10, v17);
        USBPORT_CloseEndpointRefList(a2, v17);
        ExFreePoolWithTag((PVOID)v17, 0x70627375u);
      }
      return (unsigned int)v18;
    }
    if ( (*(_DWORD *)(v10 + 1320) & 0x400) == 0 )
      MPf_QueryEndpointRequirements(v10, v17, &v63);
    if ( (unsigned int)(*(_DWORD *)(v17 + 444) - 1) <= 2 )
    {
      v34 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v34 + 40) )
      {
        v17 = v62;
        v35 = *(_QWORD *)(v34 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
        *(_DWORD *)v35 = 1417175373;
        *(_QWORD *)(v35 + 8) = v62;
        *(_QWORD *)(v35 + 16) = v64;
        *(_QWORD *)(v35 + 24) = 0LL;
      }
      *(_DWORD *)(v17 + 476) = v64;
    }
    if ( v63 )
    {
      CommonBuffer = USBPORT_HalAllocateCommonBuffer(a2, v63);
      if ( !CommonBuffer && v63 )
      {
        *(_QWORD *)(v17 + 416) = 0LL;
        v39 = 2;
LABEL_59:
        v40 = USBPORT_MiniportStatus_TO_USBDStatus(v39, v36);
        goto LABEL_60;
      }
    }
    else
    {
      CommonBuffer = 0LL;
    }
    v38 = *(_DWORD *)(v10 + 1320);
    *(_QWORD *)(v17 + 416) = CommonBuffer;
    if ( CommonBuffer )
    {
      *(_QWORD *)(v17 + 456) = *(_QWORD *)(CommonBuffer + 48);
      *(_DWORD *)(v17 + 464) = *(_DWORD *)(CommonBuffer + 56);
      *(_DWORD *)(v17 + 468) = *(_DWORD *)(CommonBuffer + 24);
    }
    *(_DWORD *)(v17 + 80) = 5;
    *(_DWORD *)(v17 + 76) = 5;
    v39 = MPx_OpenEndpoint(v10, v17);
    *v33 |= 0x21u;
    v36 = *v33;
    if ( (*(_DWORD *)(v10 + 1320) & 0x800) != 0 )
    {
      v36 = v36 & 0xFFFFFF9F | 0x40;
      *v33 = v36;
    }
    if ( (v38 & 0x100) != 0 )
      *v33 = *v33 & 0xFFFFFFEE | 0x10;
    *v33 |= 4u;
    goto LABEL_59;
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
  _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
  *(_QWORD *)(a3 + 24) = 235802126LL;
  USBPORT_AddPipeHandle(a1, a3);
  return 0LL;
}
