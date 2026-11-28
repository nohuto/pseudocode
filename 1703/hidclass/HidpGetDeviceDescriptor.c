/*
 * XREFs of HidpGetDeviceDescriptor @ 0x1C0027BAC
 * Callers:
 *     AllocDeviceResources @ 0x1C0027E60 (AllocDeviceResources.c)
 * Callees:
 *     TraceLoggingIrpIoctlFailed @ 0x1C0010170 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C001025C (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0011688 (TraceLoggingIoAllocateIrpFailed.c)
 *     HidpCallDriverSynchronous @ 0x1C0026C30 (HidpCallDriverSynchronous.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D8C (GetHIDRawReportDescriptor.c)
 */

__int64 __fastcall HidpGetDeviceDescriptor(__int64 *a1)
{
  __int64 *v1; // rbx
  PIRP Irp; // rax
  ULONGLONG v4; // rdx
  _IRP *v5; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v7; // rcx
  __int64 v8; // rcx
  unsigned int HIDRawReportDescriptor; // ebx
  const char *v11; // r8
  __int64 v12; // rdx
  ULONGLONG v13; // rdx

  v1 = a1 + 2;
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76), 0);
  v5 = Irp;
  if ( !Irp )
  {
    HIDRawReportDescriptor = -1073741670;
    TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)*(char *)(*a1 + 76), v4);
    return HIDRawReportDescriptor;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720899;
  Irp->UserBuffer = v1;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
  CurrentStackLocation[-1].Parameters.Read.Length = 9;
  if ( (unsigned int)HidpCallDriverSynchronous(*a1, Irp) )
  {
    v13 = 720899LL;
    goto LABEL_14;
  }
  if ( v5->IoStatus.Information != 9 )
  {
    v11 = "Returned size invalid";
    v12 = 720899LL;
    v8 = (__int64)a1;
    goto LABEL_12;
  }
  v7 = v5->Tail.Overlay.CurrentStackLocation;
  v7[-1].Parameters.Read.ByteOffset.LowPart = 720935;
  v5->UserBuffer = (char *)a1 + 28;
  v7[-1].Parameters.Read.Length = 32;
  if ( (int)HidpCallDriverSynchronous(*a1, v5) < 0 )
  {
    v13 = 720935LL;
LABEL_14:
    TraceLoggingIrpIoctlFailedWithStatus((const struct _TlgProvider_t *)a1, v13);
    HIDRawReportDescriptor = -1073741668;
    goto LABEL_7;
  }
  v8 = (__int64)a1;
  if ( *((_BYTE *)v1 + 6) != 34 )
  {
    v11 = "Returned non-report descriptor";
    v12 = 720935LL;
LABEL_12:
    HIDRawReportDescriptor = -1073741668;
    TraceLoggingIrpIoctlFailed(v8, v12, (__int64)v11);
    goto LABEL_7;
  }
  HIDRawReportDescriptor = GetHIDRawReportDescriptor(a1, v5, *(unsigned __int16 *)((char *)v1 + 7));
LABEL_7:
  IoFreeIrp(v5);
  return HIDRawReportDescriptor;
}
