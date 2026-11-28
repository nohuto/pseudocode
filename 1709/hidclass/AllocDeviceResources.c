/*
 * XREFs of AllocDeviceResources @ 0x1C0029EB8
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C0006A44 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     TraceLoggingIntegerOverflow @ 0x1C00163A8 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C0016824 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C0016BC0 (WPP_RECORDER_SF_qdL.c)
 *     HidpGetDeviceDescriptor @ 0x1C0029C04 (HidpGetDeviceDescriptor.c)
 */

__int64 __fastcall AllocDeviceResources(__int64 a1)
{
  int DeviceDescriptor; // eax
  int v3; // edx
  unsigned __int16 v4; // si
  NTSTATUS CollectionDescription; // edi
  unsigned __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // r14d
  PVOID PoolWithTag; // rax
  int v10; // edx
  PVOID v11; // rbp
  unsigned __int16 v13; // bp
  __int16 v14; // cx
  __int64 v15; // rax
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  int v19; // [rsp+20h] [rbp-48h]

  DeviceDescriptor = HidpGetDeviceDescriptor((__int64 *)a1);
  v4 = 0;
  CollectionDescription = DeviceDescriptor;
  if ( DeviceDescriptor < 0 )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v3,
      2,
      12,
      (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids,
      *(_QWORD *)a1,
      DeviceDescriptor);
    *(_QWORD *)(a1 + 64) = MmBadPointer;
  }
  else
  {
    CollectionDescription = HidP_GetCollectionDescription(
                              *(PHIDP_REPORT_DESCRIPTOR *)(a1 + 64),
                              *(_DWORD *)(a1 + 72),
                              NonPagedPoolNx,
                              (PHIDP_DEVICE_DESC)(a1 + 88));
    if ( CollectionDescription >= 0 )
    {
      v6 = 336LL * *(unsigned int *)(a1 + 96);
      v7 = -1;
      *(_BYTE *)(a1 + 152) = 1;
      if ( v6 <= 0xFFFFFFFF )
        v7 = v6;
      CollectionDescription = v6 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v6 > 0xFFFFFFFF )
      {
        *(_QWORD *)(a1 + 80) = MmBadPointer;
        TraceLoggingIntegerOverflow((const struct _TlgProvider_t *)a1, 0xFFFFFFFFuLL);
      }
      else
      {
        v8 = v7;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x43646948u);
        v11 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v8);
        *(_QWORD *)(a1 + 80) = v11;
        if ( !v11 )
        {
          CollectionDescription = -1073741670;
          *(_QWORD *)(a1 + 80) = MmBadPointer;
          LOBYTE(v10) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(a1 + 600),
            v10,
            2,
            10,
            (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids,
            *(_QWORD *)a1,
            154);
        }
        if ( *(_DWORD *)(a1 + 120) == 35 )
        {
          v13 = *(_WORD *)(a1 + 124);
          v14 = 0;
          if ( v13 && (unsigned int)v13 <= *(_DWORD *)(a1 + 96) )
          {
            v15 = *(_QWORD *)(a1 + 88);
            v4 = *(_WORD *)(v15 + 40LL * v13 - 40);
            v14 = *(_WORD *)(v15 + 40LL * v13 - 38);
          }
          TraceLoggingPreparsedDataLengthTruncated(
            (const struct _TlgProvider_t *)a1,
            v13,
            *(unsigned __int16 *)(a1 + 128),
            v4,
            v14,
            *(_WORD *)(a1 + 132),
            *(_WORD *)(a1 + 136),
            *(_WORD *)(a1 + 140),
            *(_WORD *)(a1 + 144));
          WPP_RECORDER_SF_qdL(*(_QWORD *)(a1 + 600), v16, v17, v18, v19, *(_QWORD *)a1, v13, *(_DWORD *)(a1 + 128));
        }
      }
    }
  }
  return (unsigned int)CollectionDescription;
}
