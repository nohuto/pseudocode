/*
 * XREFs of HidpFdoInitializeDevice @ 0x1C0006330
 * Callers:
 *     HIDSM_InitializingDevice @ 0x1C0005150 (HIDSM_InitializingDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     Template_phhhqb @ 0x1C000F744 (Template_phhhqb.c)
 *     AllocDeviceResources @ 0x1C002022C (AllocDeviceResources.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D30 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C00226C0 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0022B30 (InitializeCollection.c)
 *     HidpAllocatePingPongIrps @ 0x1C0022F5C (HidpAllocatePingPongIrps.c)
 */

__int64 __fastcall HidpFdoInitializeDevice(_QWORD *Context)
{
  int v2; // edx
  int PingPongIrps; // edi
  __int64 v4; // rsi
  int v5; // edx
  int v6; // ecx
  __int64 result; // rax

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
      goto LABEL_18;
    PingPongIrps = AllocCollectionResources(Context, *(unsigned __int8 *)(Context[11] + 40 * v4 + 4));
    if ( PingPongIrps < 0 )
      goto LABEL_18;
  }
  if ( !*((_BYTE *)Context + 340) && !*(_BYTE *)(Context[1] + 296LL) )
    PingPongIrps = HidpAllocatePingPongIrps(Context);
  if ( PingPongIrps < 0 )
  {
LABEL_18:
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_d(Context[74], v2, 2, 29, (__int64)&WPP_6f088fd99b365c7a5ddf3f7e44d1442f_Traceguids, PingPongIrps);
    goto LABEL_11;
  }
  IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(*Context + 64LL), BusRelations);
LABEL_11:
  if ( PingPongIrps >= 0 )
  {
    PingPongIrps = HidpFdoConfigureIdleSettings(Context);
    if ( PingPongIrps >= 0 && (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      Template_phhhqb(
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
  result = 2005LL;
  *((_DWORD *)Context + 428) = PingPongIrps;
  if ( PingPongIrps >= 0 )
    return 2013LL;
  return result;
}
