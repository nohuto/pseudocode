/*
 * XREFs of HidpStartAllPingPongs @ 0x1C0006D4C
 * Callers:
 *     HidpFdoPowerCompletion @ 0x1C0004C30 (HidpFdoPowerCompletion.c)
 *     HidpStartDevice @ 0x1C00200E4 (HidpStartDevice.c)
 *     HidpQueryDeviceRelations @ 0x1C0020A60 (HidpQueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     HidpSubmitInterruptRead @ 0x1C00020D0 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D08C (WPP_RECORDER_SF_qdd.c)
 *     WPP_RECORDER_SF_qqds @ 0x1C000EA8C (WPP_RECORDER_SF_qqds.c)
 */

__int64 __fastcall HidpStartAllPingPongs(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // eax
  unsigned int v5; // ebp
  __int64 v6; // r14
  __int64 v7; // rax
  int v8; // edx
  int v9; // eax
  int v10; // r8d
  int v11; // r9d
  const char *v12; // rdx
  int v13; // [rsp+20h] [rbp-58h]
  char v14; // [rsp+80h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a1 + 340) )
    return 0LL;
  v3 = *(_DWORD *)(a1 + 292);
  if ( v3 != 1 )
  {
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(a1 + 592),
      3,
      5,
      30,
      (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
      *(_QWORD *)a1,
      v3,
      132);
    return 3221225860LL;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 208), 2, 1) != 1 )
    return 0LL;
  v5 = 0;
  if ( !*(_DWORD *)(a1 + 160) )
    return v2;
  do
  {
    v6 = 224LL * v5;
    v7 = *(_QWORD *)(a1 + 168);
    if ( !*(_DWORD *)(v6 + v7 + 60) )
      goto LABEL_10;
    *(_DWORD *)(v6 + v7 + 4) = 2;
    KeResetEvent((PRKEVENT)(v6 + *(_QWORD *)(a1 + 168) + 56LL));
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v8) = 5;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 592),
        v8,
        5,
        31,
        (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
        *(_QWORD *)a1,
        *(_QWORD *)(v6 + *(_QWORD *)(a1 + 168) + 8));
    }
    v9 = HidpSubmitInterruptRead((volatile signed __int32 *)a1, v6 + *(_QWORD *)(a1 + 168), &v14);
    v2 = v9;
    if ( v9 >= 0 )
      goto LABEL_10;
    v12 = "TRUE";
    if ( !v14 )
      v12 = "FALSE";
    WPP_RECORDER_SF_qqds(
      *(_QWORD *)(a1 + 592),
      (_DWORD)v12,
      v10,
      v11,
      v13,
      *(_QWORD *)a1,
      *(_QWORD *)(v6 + *(_QWORD *)(a1 + 168) + 8),
      v9,
      (__int64)v12);
    if ( !v14 )
      break;
    v2 = 0;
LABEL_10:
    ++v5;
  }
  while ( v5 < *(_DWORD *)(a1 + 160) );
  if ( v2 == 259 )
    return 0;
  return v2;
}
