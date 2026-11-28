/*
 * XREFs of AllocDeviceResources @ 0x1C0027E60
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00067A4 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     TraceLoggingIntegerOverflow @ 0x1C0015E38 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C00162BC (TraceLoggingPreparsedDataLengthTruncated.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C0016530 (WPP_RECORDER_SF_qdL.c)
 *     HidpGetDeviceDescriptor @ 0x1C0027BAC (HidpGetDeviceDescriptor.c)
 */

__int64 __fastcall AllocDeviceResources(__int64 a1)
{
  int DeviceDescriptor; // eax
  int v3; // edx
  unsigned __int16 v4; // si
  NTSTATUS CollectionDescription; // edi
  ULONGLONG v6; // rdx
  unsigned int v7; // r14d
  PVOID PoolWithTag; // rax
  int v9; // edx
  PVOID v10; // rbp
  unsigned __int16 v12; // bp
  __int16 v13; // cx
  __int64 v14; // rcx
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
      *(_QWORD *)(a1 + 592),
      v3,
      2,
      12,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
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
      *(_BYTE *)(a1 + 152) = 1;
      if ( v6 > 0xFFFFFFFF )
      {
        CollectionDescription = -1073741675;
        *(_QWORD *)(a1 + 80) = MmBadPointer;
        TraceLoggingIntegerOverflow((const struct _TlgProvider_t *)a1, v6);
      }
      else
      {
        v7 = v6;
        CollectionDescription = 0;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v6, 0x43646948u);
        v10 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v7);
        *(_QWORD *)(a1 + 80) = v10;
        if ( !v10 )
        {
          CollectionDescription = -1073741670;
          *(_QWORD *)(a1 + 80) = MmBadPointer;
          LOBYTE(v9) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(a1 + 592),
            v9,
            2,
            10,
            (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
            *(_QWORD *)a1,
            154);
        }
        if ( *(_DWORD *)(a1 + 120) == 35 )
        {
          v12 = *(_WORD *)(a1 + 124);
          v13 = 0;
          if ( v12 && (unsigned int)v12 <= *(_DWORD *)(a1 + 96) )
          {
            v14 = v12 - 1;
            v15 = *(_QWORD *)(a1 + 88);
            v4 = *(_WORD *)(v15 + 40 * v14);
            v13 = *(_WORD *)(v15 + 40 * v14 + 2);
          }
          TraceLoggingPreparsedDataLengthTruncated(
            (const struct _TlgProvider_t *)a1,
            v12,
            *(unsigned __int16 *)(a1 + 128),
            v4,
            v13,
            *(_WORD *)(a1 + 132),
            *(_WORD *)(a1 + 136),
            *(_WORD *)(a1 + 140),
            *(_WORD *)(a1 + 144));
          WPP_RECORDER_SF_qdL(*(_QWORD *)(a1 + 592), v16, v17, v18, v19, *(_QWORD *)a1, v12, *(_DWORD *)(a1 + 128));
        }
      }
    }
  }
  return (unsigned int)CollectionDescription;
}
