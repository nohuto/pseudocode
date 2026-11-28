/*
 * XREFs of HidpInterruptWriteComplete @ 0x1C0001000
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdi @ 0x1C00011D0 (WPP_RECORDER_SF_qdi.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddEvent @ 0x1C0005168 (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C000F300 (HidpDbgBreak.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpInterruptWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  int v5; // r15d
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // r12d
  char v9; // bp
  __int64 v10; // rbx
  KIRQL v11; // r14
  bool v12; // zf
  int v13; // edx
  unsigned int v14; // r8d
  __int64 v15; // r9
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rcx
  int v21; // edx
  int v23; // [rsp+20h] [rbp-48h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      6,
      10,
      (__int64)&WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids);
  }
  v5 = *(_DWORD *)(v4 + 48);
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 184) + 48LL);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 24);
    if ( *(_QWORD *)(v7 + 128) )
    {
      IoDecrementKeepAliveCount(*(_QWORD *)(v7 + 88));
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 136));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(v4 + 112), 0);
  v8 = 0;
  v9 = 0;
  *(_QWORD *)(v4 + 112) = 0LL;
  v10 = *(_QWORD *)(a3 + 96);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 344));
  if ( *(int *)(v10 + 1748) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v12 = (*(_DWORD *)(v10 + 1748))-- == 1;
  if ( v12 && *(_BYTE *)(v10 + 1660) )
  {
    *(_BYTE *)(v10 + 1660) = 0;
    v9 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 344), v11);
  if ( v9 )
    HIDSM_AddEvent((PVOID)(v10 + 640));
  if ( _InterlockedDecrement((volatile signed __int32 *)(v10 + 1764)) < 0 )
    HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
  else
    PoFxIdleComponent(*(_QWORD *)(v10 + 632), 0LL, 2LL);
  if ( v5 >= 0 )
  {
    v15 = *(_QWORD *)(v10 + 120);
    v16 = *(_DWORD *)(a3 + 40);
    if ( !v15 )
      goto LABEL_33;
    v17 = *(_DWORD *)(v10 + 128);
    v18 = 0;
    if ( !v17 )
      goto LABEL_33;
    while ( 1 )
    {
      v13 = 5 * v18;
      if ( *(unsigned __int8 *)(v15 + 40LL * v18 + 4) == v16 )
        break;
      if ( ++v18 >= v17 )
        goto LABEL_33;
    }
    v14 = v18;
    v19 = v15 + 40LL * v18;
    if ( v19 )
      v8 = *(unsigned __int16 *)(v19 + 22);
    else
LABEL_33:
      TraceLoggingGetCollectionDescFailed(v10 + 32, v16);
    *(_QWORD *)(v4 + 56) = v8;
  }
  if ( *(_BYTE *)(a3 + 24) )
    v20 = *(_QWORD *)(*(_QWORD *)(a3 + 96) + 624LL);
  else
    v20 = *(_QWORD *)(a3 + 624);
  WPP_RECORDER_SF_qdi(v20, v13, v14, v15, v23, v4, v5, *(_QWORD *)(v4 + 56));
  if ( *(_BYTE *)(v4 + 65) )
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v21) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v21,
      6,
      12,
      (__int64)&WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids);
  }
  return (unsigned int)v5;
}
