/*
 * XREFs of HidpQueryDeviceRelations @ 0x1C00274E0
 * Callers:
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 * Callees:
 *     CancelAllPingPongIrps @ 0x1C00045E8 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcL @ 0x1C000513C (WPP_RECORDER_SF_qqcL.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0005200 (WPP_RECORDER_SF_qqcd.c)
 *     HidpStartAllPingPongs @ 0x1C000770C (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     HidpCreateClientPDOs @ 0x1C0028D90 (HidpCreateClientPDOs.c)
 *     CopyDeviceRelations @ 0x1C0029BA8 (CopyDeviceRelations.c)
 */

__int64 __fastcall HidpQueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int ClientPDOs; // r12d
  __int64 v6; // rbp
  signed __int32 v8; // edi
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  PVOID v12; // rcx
  int v13; // edx
  __int64 v14; // r15
  __int64 v15; // rdi
  __int64 v16; // rcx
  _QWORD *PoolWithTag; // rdi
  PVOID v19; // rcx
  int v20; // [rsp+20h] [rbp-58h]

  v4 = 0;
  ClientPDOs = 0;
  v6 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      33,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids);
  }
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 544), 0, 0);
  WPP_RECORDER_SF_qqcL(*(_QWORD *)(a1 + 632), a2, a3, a4, v20);
  v12 = *(PVOID *)(a1 + 232);
  if ( !v12 || v12 == MmBadPointer )
  {
    if ( !v8 )
      goto LABEL_20;
    ClientPDOs = HidpCreateClientPDOs(a1);
    if ( ClientPDOs < 0 )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 632),
        2,
        2,
        35,
        (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
        *(_QWORD *)(a1 + 32));
      goto LABEL_14;
    }
  }
  if ( !v8 )
  {
LABEL_20:
    *(_BYTE *)(a1 + 548) = 0;
    CancelAllPingPongIrps(a1 + 32);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      v19 = *(PVOID *)(a1 + 232);
      if ( v19 )
      {
        v13 = (int)MmBadPointer;
        if ( v19 != MmBadPointer )
          ExFreePoolWithTag(v19, 0);
      }
      *(_QWORD *)(a1 + 232) = MmBadPointer;
      *(_DWORD *)PoolWithTag = 0;
      PoolWithTag[1] = 0LL;
      *(_QWORD *)(v6 + 56) = PoolWithTag;
    }
    goto LABEL_12;
  }
  *(_BYTE *)(a1 + 548) = 1;
  HidpStartAllPingPongs(a1 + 32, v9, v10, v11);
  v14 = CopyDeviceRelations(*(_QWORD *)(a1 + 232));
  if ( v14 )
  {
    if ( **(_DWORD **)(a1 + 232) )
    {
      do
      {
        v15 = 8LL * v4;
        ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 232) + v15 + 8));
        ++v4;
        v16 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + v15 + 8);
        *(_DWORD *)(v16 + 48) &= ~0x80u;
      }
      while ( v4 < **(_DWORD **)(a1 + 232) );
    }
    WPP_RECORDER_SF_qqcd(
      *(_QWORD *)(a1 + 632),
      4,
      4,
      36,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
      *(_QWORD *)(a1 + 32),
      v6,
      7,
      **(_DWORD **)(a1 + 232));
  }
  *(_QWORD *)(v6 + 56) = v14;
LABEL_12:
  if ( !*(_QWORD *)(v6 + 56) )
    ClientPDOs = -1073741670;
LABEL_14:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      2,
      37,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids);
  }
  return (unsigned int)ClientPDOs;
}
