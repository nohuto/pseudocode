/*
 * XREFs of ExpressProcessNewVirtualBridge @ 0x1C002DA40
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C002DDB0 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002540 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C002E79C (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004A460 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C004A60C (ExpressProcessNewUpstreamSwitchPortBridge.c)
 */

__int64 __fastcall ExpressProcessNewVirtualBridge(PVOID *a1, __int64 a2, _QWORD *a3)
{
  char v6; // bp
  char *PoolWithTag; // rdi
  ULONG v9; // eax
  PVOID v10; // rbx
  ULONG v11; // eax
  unsigned __int16 v12; // cx
  char *v13; // rdx
  __int64 v14; // rcx
  __int128 *v15; // rax
  __int128 v16; // xmm0
  void (__fastcall *v17)(_QWORD); // rax
  char v18; // al
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  char v22; // [rsp+70h] [rbp+18h] BYREF
  int v23; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x590uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v9 = IoSizeofWorkItem();
  v10 = ExAllocatePoolWithTag(NonPagedPoolNx, v9, 0x42696350u);
  if ( !v10 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x590uLL);
  v11 = IoSizeofWorkItem();
  memset(v10, 0, v11);
  *((_QWORD *)PoolWithTag + 1) = a1;
  *((_QWORD *)PoolWithTag + 152) = v10;
  *a3 = PoolWithTag;
  PciReadSlotConfig(
    *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
    PoolWithTag + 72,
    *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 2,
    2u);
  v12 = *((_WORD *)PoolWithTag + 36);
  *(_DWORD *)PoolWithTag = (v12 >> 4) & 0xF;
  *((_WORD *)PoolWithTag + 37) = *(_WORD *)(a2 + 250);
  *((_WORD *)PoolWithTag + 40) = *(_WORD *)(a2 + 252);
  PoolWithTag[82] = *(_BYTE *)(a2 + 258);
  *((_WORD *)PoolWithTag + 49) = *(_WORD *)(a2 + 254);
  if ( (v12 & 0x100) != 0 )
    *((_WORD *)PoolWithTag + 543) = *(_WORD *)(a2 + 262);
  else
    *((_WORD *)PoolWithTag + 543) = 0;
  v13 = PoolWithTag + 104;
  v14 = 7LL;
  v15 = (__int128 *)(a2 + 268);
  do
  {
    v13 += 128;
    v16 = *v15;
    v15 += 8;
    *((_OWORD *)v13 - 8) = v16;
    *((_OWORD *)v13 - 7) = *(v15 - 7);
    *((_OWORD *)v13 - 6) = *(v15 - 6);
    *((_OWORD *)v13 - 5) = *(v15 - 5);
    *((_OWORD *)v13 - 4) = *(v15 - 4);
    *((_OWORD *)v13 - 3) = *(v15 - 3);
    *((_OWORD *)v13 - 2) = *(v15 - 2);
    *((_OWORD *)v13 - 1) = *(v15 - 1);
    --v14;
  }
  while ( v14 );
  *(_OWORD *)v13 = *v15;
  *((_OWORD *)v13 + 1) = v15[1];
  *((_OWORD *)v13 + 2) = v15[2];
  *((_OWORD *)v13 + 3) = v15[3];
  *((_QWORD *)v13 + 8) = *((_QWORD *)v15 + 8);
  *((_DWORD *)v13 + 18) = *((_DWORD *)v15 + 18);
  KeInitializeDpc((PRKDPC)PoolWithTag + 18, (PKDEFERRED_ROUTINE)ExpressBridgeExecuteHotPlugCommandsTimer, *a1);
  KeInitializeTimer((PKTIMER)PoolWithTag + 17);
  IoInitializeWorkItem(*(PVOID *)(**((_QWORD **)PoolWithTag + 1) + 216LL), *((PIO_WORKITEM *)PoolWithTag + 152));
  *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a2 + 1240);
  *((_QWORD *)PoolWithTag + 6) = *(_QWORD *)(a2 + 1248);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a2 + 1256);
  *((_WORD *)PoolWithTag + 542) = *(_WORD *)(a2 + 256);
  v17 = *(void (__fastcall **)(_QWORD))(a2 + 16);
  if ( v17 )
    v17(*(_QWORD *)(a2 + 8));
  if ( *((_QWORD *)PoolWithTag + 6) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      &v23,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 36,
      4u);
    PoolWithTag[78] = (v23 & 0x20) != 0;
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      &v22,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 40,
      2u);
    if ( !PoolWithTag[78] || (v18 = 1, (v22 & 0x20) == 0) )
      v18 = 0;
    PoolWithTag[79] = v18;
  }
  v19 = *(_DWORD *)PoolWithTag;
  if ( *(_DWORD *)PoolWithTag == 4 )
  {
    v21 = ExpressProcessNewRootPortBridge(PoolWithTag);
  }
  else if ( v19 == 5 )
  {
    v21 = ExpressProcessNewUpstreamSwitchPortBridge(PoolWithTag);
  }
  else
  {
    if ( v19 != 6 )
    {
      if ( (unsigned int)(v19 - 7) <= 1 )
      {
        v6 = 1;
        goto LABEL_27;
      }
      v20 = -1073741668;
LABEL_28:
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
      *a3 = 0LL;
      return v20;
    }
    v21 = ExpressProcessNewDownstreamSwitchPortBridge(PoolWithTag);
  }
  v20 = v21;
  if ( v21 < 0 )
    goto LABEL_28;
LABEL_27:
  v20 = 0;
  if ( v6 )
    goto LABEL_28;
  return v20;
}
