/*
 * XREFs of DispatchPdoWaitWake @ 0x1C00117D8
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000F6A0 (WPP_RECORDER_SF_qqd.c)
 *     CheckParentWaitWake @ 0x1C0010EEC (CheckParentWaitWake.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0011BE0 (PrepareRemoteWakeNotificationIrp.c)
 */

__int64 __fastcall DispatchPdoWaitWake(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  int v5; // esi
  unsigned __int16 v6; // r9
  KIRQL v7; // r12
  int v8; // edx
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(a1 + 20) == 8 )
  {
    v5 = -1073741436;
    v6 = 54;
LABEL_3:
    v10 = -1073741436;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(v2 + 1368),
      2u,
      8u,
      v6,
      (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
      *(_QWORD *)(a1 + 224),
      a2,
      v10);
    return (unsigned int)v5;
  }
  if ( *(_BYTE *)(v2 + 1362) && !*(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
  {
    v5 = -1073741436;
    v6 = 55;
    goto LABEL_3;
  }
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(v2 + 1368),
    4u,
    3u,
    0x38u,
    (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
    *(_QWORD *)(a1 + 224),
    a2);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 400));
  if ( *(_QWORD *)(a1 + 96) == a1 + 96 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v7);
    if ( !*(_BYTE *)(v2 + 1362) || (v5 = PrepareRemoteWakeNotificationIrp(v2, a1), v5 >= 0) )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1368), v8, 3, 57, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
      IoCsqInsertIrp((PIO_CSQ)(a1 + 32), a2, 0LL);
      if ( *(_BYTE *)(v2 + 1362) )
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 40), *(PIRP *)(*(_QWORD *)(a1 + 384) + 40LL));
      CheckParentWaitWake((unsigned __int8 *)v2);
      return 259;
    }
  }
  else
  {
    v5 = -2147483631;
    v11 = -2147483631;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(v2 + 1368),
      2u,
      3u,
      0x3Au,
      (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
      *(_QWORD *)(a1 + 224),
      a2,
      v11);
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v7);
  }
  return (unsigned int)v5;
}
