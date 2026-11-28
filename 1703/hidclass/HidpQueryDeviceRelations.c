/*
 * XREFs of HidpQueryDeviceRelations @ 0x1C00254D0
 * Callers:
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 * Callees:
 *     CancelAllPingPongIrps @ 0x1C0004508 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0004F64 (WPP_RECORDER_SF_qqcd.c)
 *     HidpStartAllPingPongs @ 0x1C0007470 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0013DB0 (WPP_RECORDER_SF_qL.c)
 *     HidpCreateClientPDOs @ 0x1C0026CB0 (HidpCreateClientPDOs.c)
 *     CopyDeviceRelations @ 0x1C0027B5C (CopyDeviceRelations.c)
 */

__int64 __fastcall HidpQueryDeviceRelations(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int ClientPDOs; // r12d
  __int64 v6; // rbp
  signed __int32 v8; // edi
  PVOID v9; // rcx
  int v10; // edx
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rcx
  _QWORD *PoolWithTag; // rdi
  PVOID v16; // rcx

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
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids);
  }
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 544), 0, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(a1 + 624),
      a2,
      2,
      34,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
      *(_QWORD *)(a1 + 32),
      v8);
  }
  v9 = *(PVOID *)(a1 + 232);
  if ( !v9 || v9 == MmBadPointer )
  {
    if ( !v8 )
      goto LABEL_22;
    ClientPDOs = HidpCreateClientPDOs(a1);
    if ( ClientPDOs < 0 )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 624),
        2,
        2,
        35,
        (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
        *(_QWORD *)(a1 + 32));
      goto LABEL_16;
    }
  }
  if ( !v8 )
  {
LABEL_22:
    *(_BYTE *)(a1 + 548) = 0;
    CancelAllPingPongIrps(a1 + 32);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      v16 = *(PVOID *)(a1 + 232);
      if ( v16 )
      {
        v10 = (int)MmBadPointer;
        if ( v16 != MmBadPointer )
          ExFreePoolWithTag(v16, 0);
      }
      *(_QWORD *)(a1 + 232) = MmBadPointer;
      *(_DWORD *)PoolWithTag = 0;
      PoolWithTag[1] = 0LL;
      *(_QWORD *)(v6 + 56) = PoolWithTag;
    }
    goto LABEL_14;
  }
  *(_BYTE *)(a1 + 548) = 1;
  HidpStartAllPingPongs(a1 + 32, a2, a3, a4);
  v11 = CopyDeviceRelations(*(_QWORD *)(a1 + 232));
  if ( v11 )
  {
    if ( **(_DWORD **)(a1 + 232) )
    {
      do
      {
        v12 = 8LL * v4;
        ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 232) + v12 + 8));
        ++v4;
        v13 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + v12 + 8);
        *(_DWORD *)(v13 + 48) &= ~0x80u;
      }
      while ( v4 < **(_DWORD **)(a1 + 232) );
    }
    WPP_RECORDER_SF_qqcd(
      *(_QWORD *)(a1 + 624),
      4,
      4,
      36,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
      *(_QWORD *)(a1 + 32),
      v6,
      7,
      **(_DWORD **)(a1 + 232));
  }
  *(_QWORD *)(v6 + 56) = v11;
LABEL_14:
  if ( !*(_QWORD *)(v6 + 56) )
    ClientPDOs = -1073741670;
LABEL_16:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      2,
      37,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids);
  }
  return (unsigned int)ClientPDOs;
}
