/*
 * XREFs of ExpressProcessNewVirtualBridge @ 0x1C003E600
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C003E940 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003EFFC (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0050088 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C005023C (ExpressProcessNewUpstreamSwitchPortBridge.c)
 */

__int64 __fastcall ExpressProcessNewVirtualBridge(PVOID *a1, __int64 a2, _QWORD *a3)
{
  char v6; // bp
  char *PoolWithTag; // rbx
  ULONG v8; // eax
  PVOID v9; // rdi
  ULONG v10; // eax
  unsigned __int16 v11; // cx
  char *v12; // rcx
  __int64 v13; // rax
  __int128 *v14; // rdx
  __int128 v15; // xmm0
  void (__fastcall *v16)(_QWORD); // rax
  bool v17; // al
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  char v22; // [rsp+70h] [rbp+18h] BYREF
  int v23; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x5E8uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v8 = IoSizeofWorkItem();
  v9 = ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x42696350u);
  if ( !v9 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x5E8uLL);
  v10 = IoSizeofWorkItem();
  memset(v9, 0, v10);
  *((_QWORD *)PoolWithTag + 1) = a1;
  *((_QWORD *)PoolWithTag + 153) = v9;
  *a3 = PoolWithTag;
  PciReadSlotConfig(
    *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
    PoolWithTag + 80,
    *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 2,
    2u);
  v11 = *((_WORD *)PoolWithTag + 40);
  *(_DWORD *)PoolWithTag = (v11 >> 4) & 0xF;
  *((_WORD *)PoolWithTag + 41) = *(_WORD *)(a2 + 250);
  *((_WORD *)PoolWithTag + 44) = *(_WORD *)(a2 + 252);
  PoolWithTag[90] = *(_BYTE *)(a2 + 258);
  *((_WORD *)PoolWithTag + 53) = *(_WORD *)(a2 + 254);
  if ( (v11 & 0x100) != 0 )
    *((_WORD *)PoolWithTag + 547) = *(_WORD *)(a2 + 262);
  else
    *((_WORD *)PoolWithTag + 547) = 0;
  v12 = PoolWithTag + 112;
  v13 = 7LL;
  v14 = (__int128 *)(a2 + 268);
  do
  {
    v12 += 128;
    v15 = *v14;
    v14 += 8;
    *((_OWORD *)v12 - 8) = v15;
    *((_OWORD *)v12 - 7) = *(v14 - 7);
    *((_OWORD *)v12 - 6) = *(v14 - 6);
    *((_OWORD *)v12 - 5) = *(v14 - 5);
    *((_OWORD *)v12 - 4) = *(v14 - 4);
    *((_OWORD *)v12 - 3) = *(v14 - 3);
    *((_OWORD *)v12 - 2) = *(v14 - 2);
    *((_OWORD *)v12 - 1) = *(v14 - 1);
    --v13;
  }
  while ( v13 );
  *(_OWORD *)v12 = *v14;
  *((_OWORD *)v12 + 1) = v14[1];
  *((_OWORD *)v12 + 2) = v14[2];
  *((_OWORD *)v12 + 3) = v14[3];
  *((_QWORD *)v12 + 8) = *((_QWORD *)v14 + 8);
  *((_DWORD *)v12 + 18) = *((_DWORD *)v14 + 18);
  KeInitializeDpc((PRKDPC)(PoolWithTag + 1160), (PKDEFERRED_ROUTINE)ExpressBridgeExecuteHotPlugCommandsTimer, *a1);
  KeInitializeTimer((PKTIMER)(PoolWithTag + 1096));
  IoInitializeWorkItem(*(PVOID *)(**((_QWORD **)PoolWithTag + 1) + 216LL), *((PIO_WORKITEM *)PoolWithTag + 153));
  *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a2 + 1240);
  *((_QWORD *)PoolWithTag + 6) = *(_QWORD *)(a2 + 1248);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a2 + 1256);
  *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 1280);
  *((_WORD *)PoolWithTag + 546) = *(_WORD *)(a2 + 256);
  v16 = *(void (__fastcall **)(_QWORD))(a2 + 16);
  if ( v16 )
    v16(*(_QWORD *)(a2 + 8));
  if ( *((_QWORD *)PoolWithTag + 6) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      &v23,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 36,
      4u);
    PoolWithTag[86] = (v23 & 0x20) != 0;
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      &v22,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 40,
      2u);
    v17 = PoolWithTag[86] && (v22 & 0x20) != 0;
    PoolWithTag[87] = v17;
  }
  v18 = *(_DWORD *)PoolWithTag;
  if ( *(_DWORD *)PoolWithTag == 4 )
  {
    v19 = ExpressProcessNewRootPortBridge(PoolWithTag);
  }
  else if ( v18 == 5 )
  {
    v19 = ExpressProcessNewUpstreamSwitchPortBridge(PoolWithTag);
  }
  else
  {
    if ( v18 != 6 )
    {
      if ( (unsigned int)(v18 - 7) > 1 )
      {
        v20 = -1073741668;
        goto LABEL_25;
      }
      v6 = 1;
      goto LABEL_16;
    }
    v19 = ExpressProcessNewDownstreamSwitchPortBridge(PoolWithTag);
  }
  v20 = v19;
  if ( v19 < 0 )
  {
LABEL_25:
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    *a3 = 0LL;
    return v20;
  }
LABEL_16:
  v20 = 0;
  if ( v6 )
    goto LABEL_25;
  return v20;
}
