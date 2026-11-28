/*
 * XREFs of GetHIDRawReportDescriptor @ 0x1C0027D8C
 * Callers:
 *     HidpGetDeviceDescriptor @ 0x1C0027BAC (HidpGetDeviceDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000F760 (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0010170 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C001025C (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_qdiDd @ 0x1C0014050 (WPP_RECORDER_SF_qdiDd.c)
 *     HidpCallDriverSynchronous @ 0x1C0026C30 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall GetHIDRawReportDescriptor(__int64 a1, _IRP *a2, unsigned int a3)
{
  __int64 v3; // rsi
  _IRP *v4; // r13
  PVOID PoolWithTag; // rax
  void *v7; // r14
  int v8; // r15d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rax
  int v16; // r9d
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-58h]

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    v11 = -1073741668;
    v15 = *(_QWORD *)a1;
    v16 = 14;
    v17 = *(_QWORD *)(a1 + 592);
    goto LABEL_16;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, a3, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = -1073741670;
    v15 = *(_QWORD *)a1;
    v16 = 13;
    v17 = *(_QWORD *)(a1 + 592);
LABEL_16:
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qd(v17, (_DWORD)a2, 2, v16, (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids, v15, v11);
    return (unsigned int)v11;
  }
  memset(PoolWithTag, 0, (unsigned int)v3);
  v8 = 0;
  while ( 1 )
  {
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    v4->UserBuffer = v7;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.Length = v3;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720903;
    v11 = HidpCallDriverSynchronous(*(_QWORD *)a1, v4);
    if ( v11 < 0 )
    {
      LOBYTE(v10) = 3;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 592),
        v10,
        2,
        11,
        (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
        *(_QWORD *)a1,
        v8,
        v11);
      TraceLoggingIrpIoctlFailedWithStatus((const struct _TlgProvider_t *)a1, 0xB0007uLL);
      goto LABEL_12;
    }
    if ( v4->IoStatus.Information == v3 )
      break;
    v11 = -1073741668;
    WPP_RECORDER_SF_qdiDd(*(_QWORD *)(a1 + 592), v10, v12, v13, v18);
    TraceLoggingIrpIoctlFailed(a1, 720903LL, (__int64)"Returned length does not match");
LABEL_12:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_7;
  }
  *(_DWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 64) = v7;
LABEL_7:
  if ( v11 < 0 )
  {
    LOBYTE(v10) = 3;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 592),
      v10,
      2,
      12,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
      *(_QWORD *)a1,
      3);
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v11;
}
