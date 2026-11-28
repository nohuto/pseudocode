/*
 * XREFs of IppUpdateIpsServiceChainsForClient @ 0x1C017D724
 * Callers:
 *     IpAttachIpsClient @ 0x1C017B0D0 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C017C5F0 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     IppEnableIpsServiceChain @ 0x1C00143BC (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00143E0 (IppDisableIpsServiceChain.c)
 *     IppGetNextInterface @ 0x1C0020A48 (IppGetNextInterface.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C017CD1C (IppInsertIpsClientToServiceChain.c)
 *     IppIpsNotifyNlClients @ 0x1C017CF44 (IppIpsNotifyNlClients.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C017D640 (IppRemoveIpsClientFromServiceChain.c)
 */

__int64 __fastcall IppUpdateIpsServiceChainsForClient(__int64 a1, char a2)
{
  __int64 v2; // r14
  int inserted; // ebp
  __int64 v7; // rcx
  __int64 *i; // rdx
  __int64 v9; // rdi
  unsigned int v10; // r9d
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  unsigned int v14; // r15d
  _QWORD *NextInterface; // rax
  void *v16; // rbx
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 120);
  inserted = 0;
  if ( !v2 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 16);
  for ( i = 0LL; ; i = &v17 )
  {
    NextInterface = IppGetNextInterface(v7, i);
    v16 = NextInterface;
    if ( !NextInterface )
      break;
    v9 = NextInterface[11];
    v17 = NextInterface[2];
    if ( v9 )
    {
      v10 = *(_DWORD *)(v2 + 4);
      v11 = v2 + 8;
      v12 = 0;
      if ( v10 )
      {
        while ( 1 )
        {
          v13 = *(_QWORD *)(v9 + 24) - *(_QWORD *)v11;
          if ( !v13 )
            v13 = *(_QWORD *)(v9 + 32) - *(_QWORD *)(v11 + 8);
          if ( !v13 )
            break;
          v11 += 20LL;
          if ( ++v12 >= v10 )
            goto LABEL_17;
        }
        v14 = *(_DWORD *)(v11 + 16);
        IppDisableIpsServiceChain(v9);
        if ( a2 )
          inserted = IppInsertIpsClientToServiceChain((_DWORD **)v9, a1, v14, 0LL);
        else
          IppRemoveIpsClientFromServiceChain((_QWORD *)v9, a1, 0LL);
        if ( inserted >= 0 )
          IppIpsNotifyNlClients((__int64)v16, a2);
        IppEnableIpsServiceChain(v9);
        if ( inserted < 0 )
        {
          IppDereferenceInterface(v16);
          return (unsigned int)inserted;
        }
      }
    }
LABEL_17:
    IppDereferenceInterface(v16);
    v7 = *(_QWORD *)(a1 + 16);
  }
  return (unsigned int)inserted;
}
