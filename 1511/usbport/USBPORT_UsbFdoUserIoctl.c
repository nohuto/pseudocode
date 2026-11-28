/*
 * XREFs of USBPORT_UsbFdoUserIoctl @ 0x1C003D848
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003CC24 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_DerefRootHubPdo @ 0x1C0009808 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_RefRootHubPdo @ 0x1C000AC20 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C0039590 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C0039A40 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_CheckLength @ 0x1C003CC08 (USBPORT_CheckLength.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003CDDC (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DD44 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C003DF9C (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C003E130 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003E1F4 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetDriverVersion @ 0x1C003E300 (USBPORT_UserGetDriverVersion.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003E390 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_UserPassThru @ 0x1C003E514 (USBPORT_UserPassThru.c)
 *     USBPORT_UserPowerInformation @ 0x1C003E604 (USBPORT_UserPowerInformation.c)
 *     USBPORT_UserRawResetPort @ 0x1C003E6CC (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x1C003EAC8 (USBPORT_UserRefreshHctRegKeys.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003EB84 (USBPORT_UserSendOnePacket.c)
 */

__int64 __fastcall USBPORT_UsbFdoUserIoctl(__int64 a1, __int64 a2, _DWORD *a3)
{
  int *v3; // r15
  __int64 v5; // rbx
  _QWORD *v7; // r12
  unsigned int *v8; // r14
  size_t v9; // rdi
  __int64 v10; // rbp
  unsigned int v11; // r13d
  _DWORD *PoolWithTag; // rax
  _DWORD *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // ebp
  _DWORD *v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rdx
  int v35; // r8d
  int *v37; // [rsp+20h] [rbp-58h]
  int *v38; // [rsp+28h] [rbp-50h]
  char v39; // [rsp+80h] [rbp+8h]
  unsigned int *v40; // [rsp+88h] [rbp+10h]
  void *Src; // [rsp+98h] [rbp+20h]

  v3 = *(int **)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  v8 = *(unsigned int **)(a2 + 24);
  v9 = *(unsigned int *)(v5 + 16);
  v10 = *(unsigned int *)(v5 + 8);
  Src = v8;
  v11 = v10;
  if ( (unsigned int)v9 > (unsigned int)v10 )
    v11 = *(_DWORD *)(v5 + 16);
  if ( v11 )
  {
    PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v11, 0x70627375u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_9;
    memset(PoolWithTag, 0, v11);
  }
  else
  {
    v13 = 0LL;
  }
  v40 = v13;
  if ( v13 )
  {
    v39 = 1;
    memmove(v13, v8, v9);
    goto LABEL_10;
  }
LABEL_9:
  v13 = v8;
  v39 = 0;
  v40 = v8;
LABEL_10:
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v13 = v40;
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 1129269621;
    *(_QWORD *)(v15 + 8) = v8;
    *(_QWORD *)(v15 + 16) = v9;
    *(_QWORD *)(v15 + 24) = v10;
  }
  if ( (_DWORD)v9 != (_DWORD)v10 )
  {
    v16 = -1073741811;
    goto LABEL_71;
  }
  if ( (unsigned int)v9 < 0x10 )
  {
    v16 = -1073741789;
    goto LABEL_71;
  }
  v16 = 0;
  v38 = v13 + 3;
  v17 = v13 + 1;
  v13[1] = 0;
  v13[3] = 16;
  *a3 = 16;
  v37 = v13 + 2;
  if ( v13[2] != (_DWORD)v9 )
  {
    *v17 = 4;
    goto LABEL_71;
  }
  v7 = (_QWORD *)USBPORT_RefRootHubPdo(a1, 2u);
  if ( *v13 > 8u || (v18 = 436, !_bittest(&v18, *v13)) )
  {
    if ( (v3[333] & 2) != 0 )
    {
      *v17 = 3;
      v16 = -1073741823;
      goto LABEL_71;
    }
  }
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v13 = v40;
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1382183797;
    v21 = *v40;
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_QWORD *)(v20 + 8) = v21;
    *(_QWORD *)(v20 + 16) = v40;
  }
  v22 = *v13;
  if ( *v13 > 8u )
  {
    v29 = v22 - 10;
    if ( !v29 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_UserRefreshHctRegKeys(a1, v34, v13, v13 + 4);
      goto LABEL_68;
    }
    v30 = v29 - 268435447;
    if ( !v30 )
    {
      if ( USBPORT_CheckLength(v13, 32) )
        USBPORT_UserSendOnePacket(a1, v13, v13 + 4);
      goto LABEL_68;
    }
    v31 = v30 - 0x10000000;
    if ( !v31 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_UserRawResetPort(a1, v7, v13, v13 + 4);
      goto LABEL_68;
    }
    v32 = v31 - 4;
    if ( !v32 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserSetRootPortFeature(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_68;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserClearRootPortFeature(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_68;
    }
    if ( v33 == 1 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_GetRootPortStatus(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_68;
    }
  }
  else
  {
    if ( v22 == 8 )
    {
      if ( USBPORT_CheckLength(v13, 16) )
        USBPORT_UserGetDriverVersion(a1, v13, v13 + 4);
      goto LABEL_68;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      if ( USBPORT_CheckLength(v13, 24) )
        USBPORT_UserGetControllerInfo_0(a1, v13, v13 + 4);
      goto LABEL_68;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserGetControllerKey(a1, v13, v13 + 4);
      goto LABEL_68;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      if ( USBPORT_CheckLength(v13, 24) )
        USBPORT_UserPassThru(a1, v13, v13 + 4);
      goto LABEL_68;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      if ( USBPORT_CheckLength(v13, 34) )
        USBPORT_UserPowerInformation(a1, v13, v13 + 4);
      goto LABEL_68;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      if ( USBPORT_CheckLength(v13, 44) )
        USBPORT_UserGetBandwidthInformation(a1, v13, v13 + 4);
      goto LABEL_68;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( USBPORT_CheckLength(v13, 56) )
        USBPORT_UserGetBusStatistics0(a1, v13, v13 + 4);
      goto LABEL_68;
    }
    if ( v28 == 1 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserGetRootHubName(a1, v13, v13 + 4);
      goto LABEL_68;
    }
  }
  *v17 = 2;
LABEL_68:
  v35 = *v37;
  if ( *v37 > (unsigned int)*v38 )
    v35 = *v38;
  *a3 = v35;
LABEL_71:
  if ( v39 )
  {
    memmove(Src, v13, v11);
    ExFreePoolWithTag(v13, 0x70627375u);
  }
  if ( v7 )
    USBPORT_DerefRootHubPdo(a1, v7, 2);
  return v16;
}
