/*
 * XREFs of HidpFdoInitializeDevice @ 0x1C0006A44
 * Callers:
 *     HIDSM_InitializingDevice @ 0x1C0007F00 (HIDSM_InitializingDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     McTemplateK0phhhqb @ 0x1C00136B0 (McTemplateK0phhhqb.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C0029250 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0029780 (InitializeCollection.c)
 *     AllocDeviceResources @ 0x1C0029EB8 (AllocDeviceResources.c)
 *     HidpAllocatePingPongIrps @ 0x1C002A1CC (HidpAllocatePingPongIrps.c)
 */

__int64 __fastcall HidpFdoInitializeDevice(_QWORD *Context)
{
  int v2; // edx
  int PingPongIrps; // edi
  __int64 v4; // rsi
  int v5; // edx
  int v6; // ecx

  PingPongIrps = AllocDeviceResources();
  if ( PingPongIrps < 0 )
    goto LABEL_15;
  Context[62] = 0LL;
  Context[63] = 0LL;
  v4 = 0LL;
  Context[57] = &HidFdoWmiGuidList;
  Context[58] = HidpQueryWmiRegInfo;
  Context[59] = HidpQueryWmiDataBlock;
  Context[60] = HidpSetWmiDataBlock;
  Context[61] = HidpSetWmiDataItem;
  *((_BYTE *)Context + 340) = 1;
  for ( *((_DWORD *)Context + 112) = 1; (unsigned int)v4 < *((_DWORD *)Context + 24); v4 = (unsigned int)(v4 + 1) )
  {
    PingPongIrps = InitializeCollection(Context, (unsigned int)v4);
    if ( PingPongIrps < 0 )
      goto LABEL_16;
    PingPongIrps = AllocCollectionResources(Context, *(unsigned __int8 *)(Context[11] + 40 * v4 + 4));
    if ( PingPongIrps < 0 )
      goto LABEL_16;
  }
  if ( !*((_BYTE *)Context + 340) && !*(_BYTE *)(Context[1] + 296LL) )
    PingPongIrps = HidpAllocatePingPongIrps(Context);
  if ( PingPongIrps < 0 )
  {
LABEL_16:
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_qd(
      Context[75],
      v2,
      2,
      31,
      (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids,
      *Context,
      PingPongIrps);
    goto LABEL_11;
  }
  IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(*Context + 64LL), BusRelations);
LABEL_11:
  if ( PingPongIrps >= 0 )
  {
    PingPongIrps = HidpFdoConfigureIdleSettings(Context);
    if ( PingPongIrps >= 0 && (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      McTemplateK0phhhqb(
        v6,
        v5,
        0,
        *Context,
        *((_WORD *)Context + 16),
        *((_WORD *)Context + 17),
        *((_WORD *)Context + 18),
        *((_DWORD *)Context + 18),
        Context[8]);
  }
LABEL_15:
  *((_DWORD *)Context + 434) = PingPongIrps;
  return ((PingPongIrps >> 31) & 0xFFFFFFF8) + 2013;
}
