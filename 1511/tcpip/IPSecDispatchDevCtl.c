/*
 * XREFs of IPSecDispatchDevCtl @ 0x1C01E7910
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C016D6F8 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecDecrementActiveOperationCount @ 0x1C01EB8A4 (IPSecDecrementActiveOperationCount.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C01FBFE4 (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02012BC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02014E8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02015B0 (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C020165C (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0201730 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02018AC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0201BC4 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0201DC4 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C0201E54 (IPsecQueryOffloadDone.c)
 */

__int64 __fastcall IPSecDispatchDevCtl(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int updated; // eax
  _DWORD *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned int v20; // [rsp+50h] [rbp+18h] BYREF

  v20 = 0;
  if ( (unsigned __int8)IPSecCheckDriverUnloadingAndIncrementOperationCount() )
    goto LABEL_2;
  v6 = *(_DWORD **)(v3 + 184);
  *(_DWORD *)(v3 + 48) = v4;
  *(_QWORD *)(v3 + 56) = v4;
  v7 = *(_QWORD *)(v3 + 24);
  v8 = v6[6];
  v4 = (unsigned int)v6[4];
  v9 = v6[2];
  if ( v8 > 0x128008 )
  {
    v14 = v8 - 1212428;
    if ( v14 )
    {
      v15 = v14 - 4;
      if ( v15 )
      {
        v16 = v15 - 8;
        if ( v16 )
        {
          if ( v16 != 4 )
            goto LABEL_2;
          updated = IPSecNotifyStatusHndlr(v4, v7);
        }
        else
        {
          updated = IPSecUpdateSaInfoHndlr(v4, v7);
        }
      }
      else
      {
        updated = IPSecResponderCreateSPIHndlr(v4, v9, v7, v7, (__int64)&v20);
      }
    }
    else
    {
      updated = IPSecExpireInboundDeleteOutboundSaHndlr(v4, v7);
    }
  }
  else if ( v8 == 1212424 )
  {
    updated = IPSecDeleteInboundOutboundSaPairHndlr(v4, v7);
  }
  else
  {
    v10 = v8 - 1196052;
    if ( v10 )
    {
      v11 = v10 - 12;
      if ( v11 )
      {
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 16348;
          if ( v13 )
          {
            if ( v13 == 4 )
            {
              updated = IPSecUpdateLarvalInboundSaHndlr(v4, v7);
              goto LABEL_24;
            }
LABEL_2:
            updated = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecDispatchDevCtl", -1073741823);
            goto LABEL_24;
          }
          updated = IPSecAddOutboundSaHndlr(v4, v7);
        }
        else
        {
          updated = IPSecQuerySaPropertiesHndlr(v4, v9, v7, v7, &v20);
        }
      }
      else
      {
        updated = IPsecQueryOffloadDone(v9, v7, &v20);
      }
    }
    else
    {
      updated = IPSecQueryGlobalStatisticsHndlr(v9, v7, &v20);
    }
  }
LABEL_24:
  v17 = WfpErrorToNtStatus(updated);
  v18 = v17;
  if ( v17 != 259 )
  {
    *(_QWORD *)(a2 + 56) = v20;
    *(_DWORD *)(a2 + 48) = v17;
    IofCompleteRequest((PIRP)a2, 0);
  }
  IPSecDecrementActiveOperationCount();
  return v18;
}
