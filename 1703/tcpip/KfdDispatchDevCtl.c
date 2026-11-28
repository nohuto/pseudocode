/*
 * XREFs of KfdDispatchDevCtl @ 0x1C00A2C20
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014ADA4 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C014AE34 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014AEC4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014B42C (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 *     WfpVpnConfigureParameters @ 0x1C014C1D8 (WfpVpnConfigureParameters.c)
 *     WfpVpnInitNrptTriggers @ 0x1C014C5E0 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C014CDDC (WfpVpnResetNrptTriggerInternal.c)
 *     WfpVpnSetStateDisconnected @ 0x1C014CE38 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C014D128 (WfpVpnUninitNrptTriggers.c)
 *     WfpAleQueryStatistics @ 0x1C015060C (WfpAleQueryStatistics.c)
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rax
  _QWORD *v3; // rsi
  __int64 v4; // r14
  int LayerStatistics; // ebx
  __int64 v7; // r12
  unsigned int v8; // r15d
  unsigned int v9; // edi
  __int64 v10; // rcx
  int Statistics; // eax
  _DWORD *v13; // rax
  int inited; // eax
  STRSAFE_LPCWSTR *v15; // rcx
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // edi
  STRSAFE_LPCWSTR *v21; // [rsp+30h] [rbp-20h] BYREF
  STRSAFE_LPCWSTR *v22; // [rsp+38h] [rbp-18h] BYREF
  STRSAFE_LPCWSTR *v23; // [rsp+40h] [rbp-10h] BYREF
  STRSAFE_LPCWSTR *v24; // [rsp+48h] [rbp-8h] BYREF
  struct _LOCK_STATE_EX v25; // [rsp+98h] [rbp+48h] BYREF
  unsigned int *v26; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int *v27; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(unsigned int **)(a2 + 184);
  v3 = (_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 24);
  LayerStatistics = 0;
  v7 = v2[2];
  v8 = v2[4];
  *(_QWORD *)(a2 + 56) = v7;
  v9 = v2[6];
  if ( (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread()) != 1 )
  {
    v10 = 0LL;
    v13 = &gFwppContainerAllowedIoctls;
    while ( *v13 != v9 )
    {
      v10 = (unsigned int)(v10 + 1);
      ++v13;
      if ( (unsigned int)v10 >= 0xB )
        goto LABEL_8;
    }
  }
  if ( v9 > 0x128038 )
  {
    if ( v9 > 0x128068 )
    {
      v16 = v9 - 1212524;
      if ( v16 )
      {
        v17 = v16 - 4;
        if ( !v17 )
        {
          Statistics = WfpVpnUninitNrptTriggers(v3, 0LL, 0LL);
          goto LABEL_7;
        }
        v18 = v17 - 4;
        if ( !v18 )
        {
          *v3 = 0LL;
          WfpAcquireFastWriteLock(&vpnTriggerLock, &v25);
          WfpVpnResetNrptTriggerInternal(nrptTriggerContext);
          WfpReleaseFastWriteLock(&vpnTriggerLock, &v25);
          goto LABEL_8;
        }
        v19 = v18 - 4;
        if ( v19 )
        {
          v20 = v19 - 4;
          if ( v20 )
          {
            if ( v20 == 4 )
            {
              Statistics = WfpRemoveVpnSecurityDescriptorTrigger(v3, 4LL, 0LL);
              goto LABEL_7;
            }
            goto LABEL_63;
          }
          v22 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper(v4, v8, &v22);
          if ( LayerStatistics < 0 )
            goto LABEL_8;
          inited = WfpSetVpnTriggerSecurityDescriptor(*((void **)*v22 + 1), v22[1]);
          v15 = v22;
        }
        else
        {
          v23 = 0LL;
          LayerStatistics = WfpSetConfigureParametersDecodeHelper(v4, v8, &v23);
          if ( LayerStatistics < 0 )
            goto LABEL_8;
          inited = WfpVpnConfigureParameters(v3, *(unsigned int *)v23);
          v15 = v23;
        }
      }
      else
      {
        v24 = 0LL;
        LayerStatistics = WfpNrptTriggerDecodeHelper(v4, v8, &v24);
        if ( LayerStatistics < 0 )
          goto LABEL_8;
        inited = WfpVpnInitNrptTriggers(v24, v3);
        v15 = v24;
      }
    }
    else
    {
      switch ( v9 )
      {
        case 0x128068u:
          v21 = 0LL;
          LayerStatistics = WfpSetDisconnectDecodeHelper(v4, v8, &v21);
          if ( LayerStatistics < 0 )
            goto LABEL_8;
          inited = WfpVpnSetStateDisconnected(v3, *(unsigned int *)v21);
          v15 = v21;
          break;
        case 0x12803Cu:
          if ( (unsigned int)FwppBfeStateGetResetCount0(v10, 4LL, 0LL) != 1 )
          {
            Statistics = IoctlKfdResetState(v4, (unsigned int)v7, v3, a2);
            goto LABEL_7;
          }
          goto LABEL_8;
        case 0x128040u:
          goto LABEL_6;
        case 0x128058u:
          v27 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper(v4, v8, &v27);
          if ( LayerStatistics < 0 )
            goto LABEL_8;
          inited = WfpSetVpnTriggerSids(*v27, *((_QWORD *)v27 + 1), v3);
          v15 = (STRSAFE_LPCWSTR *)v27;
          break;
        case 0x12805Cu:
          Statistics = WfpRemoveVpnAppSidTriggers(v3, 4LL, 0LL);
          goto LABEL_7;
        case 0x128060u:
          v26 = 0LL;
          LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper(v4, v8, &v26);
          if ( LayerStatistics < 0 )
            goto LABEL_8;
          inited = WfpSetVpnTriggerFilePaths(*v26, *((_QWORD *)v26 + 1), v3);
          v15 = (STRSAFE_LPCWSTR *)v26;
          break;
        case 0x128064u:
          Statistics = WfpRemoveVpnFilePathTriggers(v3, 4LL, 0LL);
          goto LABEL_7;
        default:
          goto LABEL_63;
      }
    }
    LayerStatistics = inited;
    WfpDecodedBufferFreeHelper(v15);
    goto LABEL_8;
  }
  if ( v9 != 1212472 )
  {
    if ( v9 > 0x128018 )
    {
      if ( v9 != 1212444 && v9 != 1212448 )
      {
        switch ( v9 )
        {
          case 0x128028u:
            Statistics = IoctlKfdAddCache(v4, v8, v3, a2);
            goto LABEL_7;
          case 0x12802Cu:
            Statistics = IoctlKfdDeleteCache(v4, v8, v3, a2);
            goto LABEL_7;
          case 0x128030u:
            Statistics = IoctlKfdCommitTransaction(v4, (unsigned int)v7, v3, a2);
            goto LABEL_7;
          case 0x128034u:
            Statistics = IoctlKfdAbortTransaction(v4, v8, v3, a2);
            goto LABEL_7;
        }
        goto LABEL_63;
      }
      goto LABEL_6;
    }
    if ( v9 == 1212440 )
    {
      Statistics = IoctlKfdBatchUpdate(v4, v8, v3, a2);
      goto LABEL_7;
    }
    if ( v9 != 1196100 )
    {
      switch ( v9 )
      {
        case 0x124048u:
        case 0x12404Cu:
        case 0x124050u:
          Statistics = IoctlKfdSetBfeEngineSd(v9, v4, v8);
          goto LABEL_7;
        case 0x128004u:
          Statistics = IoctlKfdAddIndex(v4, v8, v3, a2);
          goto LABEL_7;
        case 0x128008u:
          Statistics = IoctlKfdDeleteIndex(v4, v8, v3, a2);
          goto LABEL_7;
      }
LABEL_63:
      LayerStatistics = -1073741811;
      goto LABEL_8;
    }
LABEL_6:
    Statistics = FwppDispatchDevCtl0(v9, v4, v8, v3, a2);
LABEL_7:
    LayerStatistics = Statistics;
    goto LABEL_8;
  }
  LayerStatistics = IoctlKfdQueryLayerStatistics(v4, (unsigned int)v7, v3, a2);
  if ( LayerStatistics >= 0 )
  {
    Statistics = WfpAleQueryStatistics(v4);
    goto LABEL_7;
  }
LABEL_8:
  *(_DWORD *)(a2 + 48) = LayerStatistics;
  if ( LayerStatistics < 0 )
    *v3 = 0LL;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)LayerStatistics;
}
