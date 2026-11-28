/*
 * XREFs of HidpGetDeviceString @ 0x1C00017A0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpCallDriverAsynchronous @ 0x1C0001884 (HidpCallDriverAsynchronous.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DC14 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0012728 (HidpFdoResumeIdleForIo.c)
 */

__int64 __fastcall HidpGetDeviceString(_QWORD *a1, _IRP *a2, unsigned __int16 a3)
{
  _IRP *v4; // rdi
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v9; // edx
  int v10; // ebx

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      15,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids);
  }
  MdlAddress = v4->MdlAddress;
  MappedSystemVa = 0LL;
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  if ( MdlAddress )
  {
    if ( (MdlAddress->MdlFlags & 5) != 0 )
      MappedSystemVa = MdlAddress->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  v4->UserBuffer = MappedSystemVa;
  if ( MappedSystemVa )
  {
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720915;
    CurrentStackLocation[-1].Parameters.Read.Length = CurrentStackLocation->Parameters.Read.Length;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)((unsigned int)a3
                                                                                                + 67698688);
    v10 = HidpCallDriverAsynchronous(*a1, v4);
  }
  else
  {
    v10 = -1073741592;
    v4->IoStatus.Status = -1073741592;
    IofCompleteRequest(v4, 0);
    HidpFdoResumeIdleForIo(a1);
  }
  if ( v10 < 0 )
    TraceLoggingIrpIoctlFailedWithStatus(a1, 720915LL, (unsigned int)v10);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      8,
      16,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids);
  }
  return (unsigned int)v10;
}
