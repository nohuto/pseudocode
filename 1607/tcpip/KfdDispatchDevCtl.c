/*
 * XREFs of KfdDispatchDevCtl @ 0x1C001C5A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpAleQueryStatistics @ 0x1C00C6254 (WfpAleQueryStatistics.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014BC3C (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C014BCC4 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014BD4C (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014C294 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014C664 (WfpSetVpnTriggerSids.c)
 *     WfpVpnConfigureParameters @ 0x1C014D008 (WfpVpnConfigureParameters.c)
 *     WfpVpnInitNrptTriggers @ 0x1C014D3F4 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C014DBD0 (WfpVpnResetNrptTriggerInternal.c)
 *     WfpVpnSetStateDisconnected @ 0x1C014DC28 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C014DF08 (WfpVpnUninitNrptTriggers.c)
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rax
  __int64 v4; // rsi
  int LayerStatistics; // ebx
  __int64 v6; // r10
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int Statistics; // eax
  int inited; // eax
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  STRSAFE_LPCWSTR *v18; // [rsp+58h] [rbp+28h] BYREF

  v2 = *(unsigned int **)(a2 + 184);
  v4 = *(_QWORD *)(a2 + 24);
  LayerStatistics = 0;
  v6 = v2[2];
  v7 = (_QWORD *)(a2 + 56);
  v8 = v2[4];
  *v7 = v6;
  v9 = v2[6];
  if ( (unsigned int)v9 > 0x128038 )
  {
    if ( (unsigned int)v9 > 0x128068 )
    {
      v13 = v9 - 1212524;
      if ( v13 )
      {
        v14 = v13 - 4;
        if ( !v14 )
        {
          Statistics = WfpVpnUninitNrptTriggers(v7, 0LL);
          goto LABEL_6;
        }
        v15 = v14 - 4;
        if ( !v15 )
        {
          *v7 = 0LL;
          WfpAcquireFastWriteLock(&vpnTriggerLock, &v18);
          WfpVpnResetNrptTriggerInternal(nrptTriggerContext);
          WfpReleaseFastWriteLock(&vpnTriggerLock, &v18);
          goto LABEL_7;
        }
        v16 = v15 - 4;
        if ( v16 )
        {
          v17 = v16 - 4;
          if ( v17 )
          {
            if ( v17 == 4 )
            {
              Statistics = WfpRemoveVpnSecurityDescriptorTrigger(v7, v8);
              goto LABEL_6;
            }
            goto LABEL_58;
          }
          v18 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper(v4, v8, &v18);
          if ( LayerStatistics < 0 )
            goto LABEL_7;
          inited = WfpSetVpnTriggerSecurityDescriptor(*((void **)*v18 + 1), v18[1]);
        }
        else
        {
          v18 = 0LL;
          LayerStatistics = WfpSetConfigureParametersDecodeHelper(v4, v8, &v18);
          if ( LayerStatistics < 0 )
            goto LABEL_7;
          inited = WfpVpnConfigureParameters(v7, *(unsigned int *)v18);
        }
      }
      else
      {
        v18 = 0LL;
        LayerStatistics = WfpNrptTriggerDecodeHelper(v4, v8, &v18);
        if ( LayerStatistics < 0 )
          goto LABEL_7;
        inited = WfpVpnInitNrptTriggers(v18, v7);
      }
    }
    else
    {
      switch ( (_DWORD)v9 )
      {
        case 0x128068:
          v18 = 0LL;
          LayerStatistics = WfpSetDisconnectDecodeHelper(v4, v8, &v18);
          if ( LayerStatistics < 0 )
            goto LABEL_7;
          inited = WfpVpnSetStateDisconnected(v7, *(unsigned int *)v18);
          break;
        case 0x12803C:
          if ( ++gResetIoctlCount != 1 )
          {
            Statistics = IoctlKfdResetState(v4, (unsigned int)v6, v7, a2);
            goto LABEL_6;
          }
          goto LABEL_7;
        case 0x128040:
          goto LABEL_5;
        case 0x128058:
          v18 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper(v4, v8, &v18);
          if ( LayerStatistics < 0 )
            goto LABEL_7;
          inited = WfpSetVpnTriggerSids(*(unsigned int *)v18, v18[1], v7);
          break;
        case 0x12805C:
          Statistics = WfpRemoveVpnAppSidTriggers(v7, v8);
          goto LABEL_6;
        case 0x128060:
          v18 = 0LL;
          LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper(v4, v8, &v18);
          if ( LayerStatistics < 0 )
            goto LABEL_7;
          inited = WfpSetVpnTriggerFilePaths(*(unsigned int *)v18, v18[1], v7);
          break;
        case 0x128064:
          Statistics = WfpRemoveVpnFilePathTriggers(v7, v8);
          goto LABEL_6;
        default:
          goto LABEL_58;
      }
    }
    LayerStatistics = inited;
    WfpDecodedBufferFreeHelper(v18);
    goto LABEL_7;
  }
  if ( (_DWORD)v9 != 1212472 )
  {
    if ( (unsigned int)v9 > 0x128018 )
    {
      if ( (_DWORD)v9 != 1212444 && (_DWORD)v9 != 1212448 )
      {
        switch ( (_DWORD)v9 )
        {
          case 0x128028:
            Statistics = IoctlKfdAddCache(v4, v8, v7, a2);
            goto LABEL_6;
          case 0x12802C:
            Statistics = IoctlKfdDeleteCache(v4, v8, v7, a2);
            goto LABEL_6;
          case 0x128030:
            Statistics = IoctlKfdCommitTransaction(v4, (unsigned int)v6, v7, a2);
            goto LABEL_6;
          case 0x128034:
            Statistics = IoctlKfdAbortTransaction(v4, v8, v7, a2);
            goto LABEL_6;
        }
        goto LABEL_58;
      }
      goto LABEL_5;
    }
    if ( (_DWORD)v9 == 1212440 )
    {
      Statistics = IoctlKfdBatchUpdate(v4, v8, v7, a2);
      goto LABEL_6;
    }
    if ( (_DWORD)v9 != 1196100 )
    {
      switch ( (_DWORD)v9 )
      {
        case 0x124048:
        case 0x12404C:
        case 0x124050:
          Statistics = IoctlKfdSetBfeEngineSd(v9, v4, (unsigned int)v8);
          goto LABEL_6;
        case 0x128004:
          Statistics = IoctlKfdAddIndex(v4, v8, v7, a2);
          goto LABEL_6;
        case 0x128008:
          Statistics = IoctlKfdDeleteIndex(v4, v8, v7, a2);
          goto LABEL_6;
      }
LABEL_58:
      LayerStatistics = -1073741811;
      goto LABEL_7;
    }
LABEL_5:
    Statistics = FwppDispatchDevCtl0(v9, v4, (unsigned int)v8, v7, a2);
LABEL_6:
    LayerStatistics = Statistics;
    goto LABEL_7;
  }
  LayerStatistics = IoctlKfdQueryLayerStatistics(v4, (unsigned int)v6, v7, a2);
  if ( LayerStatistics >= 0 )
  {
    Statistics = WfpAleQueryStatistics(v4);
    goto LABEL_6;
  }
LABEL_7:
  *(_DWORD *)(a2 + 48) = LayerStatistics;
  if ( LayerStatistics < 0 )
    *v7 = 0LL;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)LayerStatistics;
}
