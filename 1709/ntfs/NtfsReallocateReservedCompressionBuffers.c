/*
 * XREFs of NtfsReallocateReservedCompressionBuffers @ 0x1C00403AC
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C0004F54 (NtfsAcquireReservedBufferThread.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002A680 (NtfsInitializeReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_DD @ 0x1C003CDD4 (WPP_SF_DD.c)
 *     WPP_SF_qxD @ 0x1C003E0DC (WPP_SF_qxD.c)
 *     WPP_SF_d @ 0x1C0040D28 (WPP_SF_d.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004AA0C (NtfsDeleteReservedBuffer.c)
 */

__int64 __fastcall NtfsReallocateReservedCompressionBuffers(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // r8
  int i; // eax
  __int64 v6; // rcx
  int j; // edi
  __int64 v9; // [rsp+20h] [rbp-78h]
  int v10; // [rsp+28h] [rbp-70h]
  char v11; // [rsp+30h] [rbp-68h]
  char v12; // [rsp+31h] [rbp-67h]
  int v13; // [rsp+34h] [rbp-64h]
  int v14; // [rsp+38h] [rbp-60h]
  __int64 v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+48h] [rbp-50h]
  __int32 v17; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v18[3]; // [rsp+58h] [rbp-40h] BYREF
  char v19[32]; // [rsp+70h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a2 + 348);
  v14 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v10 = *(_DWORD *)(a2 + 348);
    WPP_SF_qxD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids,
      a1,
      a2,
      v10);
  }
  v13 = NtfsInitializeReservedBuffer((__int64)v18, v3);
  if ( v13 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_27;
    v4 = 804519LL;
    goto LABEL_10;
  }
  v14 = 1;
  v13 = NtfsInitializeReservedBuffer((__int64)v19, v3 + 4096);
  if ( v13 >= 0 )
  {
    v14 = 2;
    ExAcquireResourceExclusiveLite(&stru_1C00843F0, 1u);
    v12 = 1;
    while ( !NtfsAcquireReservedBufferThread((__int64)&dword_1C00843E0) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v11 = 1;
    if ( v3 > dword_1C00844B0 )
    {
      for ( i = 0; i < 2; ++i )
      {
        v6 = 3LL * i;
        v15 = *(_QWORD *)&NtfsData[6 * i + 400];
        v16 = *(_QWORD *)&NtfsData[6 * i + 402];
        _InterlockedExchange(&v17, NtfsData[6 * i + 404]);
        *(_QWORD *)&NtfsData[2 * v6 + 400] = v18[3 * i];
        *(_QWORD *)&NtfsData[2 * v6 + 402] = v18[3 * i + 1];
        _InterlockedExchange(&NtfsData[6 * i + 404], v18[3 * i + 2]);
        v18[v6] = v15;
        v18[v6 + 1] = v16;
        _InterlockedExchange((volatile __int32 *)&v18[3 * i + 2], v17);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v9) = dword_1C00844B0;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids,
        v3,
        v9);
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v4 = 804530LL;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, v4);
  }
LABEL_27:
  if ( v11 )
    _InterlockedExchange64(&qword_1C00843E8, 0LL);
  if ( v12 )
    ExReleaseResourceLite(&stru_1C00843F0);
  for ( j = 0; j < v14; ++j )
    NtfsDeleteReservedBuffer(&v18[3 * j]);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids,
      (unsigned int)v13);
  }
  return (unsigned int)v13;
}
