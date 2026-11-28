/*
 * XREFs of HidpFdoPowerCompletion @ 0x1C00035C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqcd @ 0x1C0004F64 (WPP_RECORDER_SF_qqcd.c)
 *     HidpStartAllPingPongs @ 0x1C0007470 (HidpStartAllPingPongs.c)
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoPowerCompletion(__int64 a1, _IRP *a2, __int64 a3)
{
  signed int Status; // ebp
  _IRP *v5; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned __int8 MinorFunction; // al
  unsigned int Options; // ecx
  __int64 v9; // rax
  unsigned int LowPart; // ecx

  Status = a2->IoStatus.Status;
  v5 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      53,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  }
  if ( v5->PendingReturned )
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( *(_BYTE *)(a3 + 24) )
    a3 = *(_QWORD *)(a3 + 96);
  CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( Status < 0 )
    {
      if ( MinorFunction == 2
        && CurrentStackLocation->Parameters.Create.Options == 1
        && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 592), v5, 0x20u);
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(a2) = 5;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a3 + 624),
            (_DWORD)a2,
            9,
            55,
            (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
            *(_QWORD *)(a3 + 32));
        }
      }
      if ( Status != -1073741536 )
      {
        LOBYTE(a2) = 3;
        WPP_RECORDER_SF_qqcd(
          *(_QWORD *)(a3 + 624),
          (_DWORD)a2,
          9,
          56,
          (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
          *(_QWORD *)(a3 + 32),
          (char)v5,
          CurrentStackLocation->MinorFunction,
          v5->IoStatus.Status);
      }
    }
    else if ( MinorFunction == 2 )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options )
      {
        if ( Options == 1 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
        {
          if ( *(_DWORD *)(a3 + 324) != 1 )
          {
            v9 = *(_QWORD *)(a3 + 40);
            *(_DWORD *)(a3 + 324) = 1;
            if ( !*(_BYTE *)(v9 + 296) && !*(_BYTE *)(a3 + 372) )
              HidpStartAllPingPongs(a3 + 32);
          }
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 592), v5, 0x20u);
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(a2) = 5;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(a3 + 624),
              (_DWORD)a2,
              9,
              54,
              (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
              *(_QWORD *)(a3 + 32));
          }
        }
      }
      else
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        *(_DWORD *)(a3 + 320) = LowPart;
        if ( LowPart != 1 || *(_BYTE *)(*(_QWORD *)(a3 + 40) + 297LL) )
        {
          Status = -1073741802;
          v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          *(_QWORD *)(a3 + 464) = v5;
        }
        else
        {
          *(_QWORD *)(a3 + 464) = MmBadPointer;
          PoStartNextPowerIrp(v5);
          Status = 0;
        }
        HIDSM_AddEvent((PVOID)(a3 + 656));
      }
    }
  }
  else
  {
    if ( Status >= 0 && PoGetSystemWake(v5) )
      *(_BYTE *)(a3 + 340) = 1;
    Status = _InterlockedExchange((volatile __int32 *)(a3 + 336), 7) != 4 ? 0xC0000016 : 0;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      57,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  }
  return (unsigned int)Status;
}
