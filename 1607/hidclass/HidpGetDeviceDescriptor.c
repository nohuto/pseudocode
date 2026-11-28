/*
 * XREFs of HidpGetDeviceDescriptor @ 0x1C0020C00
 * Callers:
 *     AllocDeviceResources @ 0x1C0020228 (AllocDeviceResources.c)
 * Callees:
 *     TraceLoggingIrpIoctlFailed @ 0x1C000E1D4 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000E2BC (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000EF18 (TraceLoggingIoAllocateIrpFailed.c)
 *     GetHIDRawReportDescriptor @ 0x1C00208AC (GetHIDRawReportDescriptor.c)
 *     HidpCallDriverSynchronous @ 0x1C00221F0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetDeviceDescriptor(const struct _TlgProvider_t *a1)
{
  unsigned __int64 *p_KeywordAny; // rbx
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

  p_KeywordAny = &a1->KeywordAny;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)&a1->LevelPlus1 + 76LL), 0);
  v5 = Irp;
  if ( !Irp )
  {
    HIDRawReportDescriptor = -1073741670;
    TraceLoggingIoAllocateIrpFailed(
      (const struct _TlgProvider_t *)(unsigned int)*(char *)(*(_QWORD *)&a1->LevelPlus1 + 76LL),
      v4);
    return HIDRawReportDescriptor;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720899;
  Irp->UserBuffer = p_KeywordAny;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
  CurrentStackLocation[-1].Parameters.Read.Length = 9;
  if ( (unsigned int)HidpCallDriverSynchronous(*(_QWORD *)&a1->LevelPlus1, Irp) )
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
  v5->UserBuffer = (char *)&a1->KeywordAll + 4;
  v7[-1].Parameters.Read.Length = 32;
  if ( (int)HidpCallDriverSynchronous(*(_QWORD *)&a1->LevelPlus1, v5) < 0 )
  {
    v13 = 720935LL;
LABEL_14:
    TraceLoggingIrpIoctlFailedWithStatus(a1, v13);
    HIDRawReportDescriptor = -1073741668;
    goto LABEL_7;
  }
  v8 = (__int64)a1;
  if ( *((_BYTE *)p_KeywordAny + 6) != 34 )
  {
    v11 = "Returned non-report descriptor";
    v12 = 720935LL;
LABEL_12:
    HIDRawReportDescriptor = -1073741668;
    TraceLoggingIrpIoctlFailed(v8, v12, (__int64)v11);
    goto LABEL_7;
  }
  HIDRawReportDescriptor = GetHIDRawReportDescriptor(a1, v5, *(unsigned __int16 *)((char *)p_KeywordAny + 7));
LABEL_7:
  IoFreeIrp(v5);
  return HIDRawReportDescriptor;
}
