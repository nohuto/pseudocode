/*
 * XREFs of ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0002200
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x1C0002300 (ExpressBridgeRetrainLink.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 */

void __fastcall ExpressEnableDisableDownstreamLinkStatesForRetrain(__int64 a1, char a2)
{
  __int64 i; // rbx
  __int16 *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  for ( i = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL); i; i = *(_QWORD *)(i + 88) )
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(i + 96), 0LL, &File, 1u, 0x20u) >= 0 )
    {
      v5 = *(_QWORD *)(i + 136);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 72);
        if ( v6 )
        {
          if ( a2 )
          {
            v4 = (__int16 *)(v6 + 8);
          }
          else
          {
            v4 = &v7;
            v7 = *(_WORD *)(v6 + 8) & 0xFFFC;
          }
          PciWriteDeviceConfig(
            *(_QWORD *)(v5 + 8),
            v4,
            (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 56LL) + 16,
            2LL);
        }
      }
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 96), 0LL, 0x20u);
    }
  }
}
