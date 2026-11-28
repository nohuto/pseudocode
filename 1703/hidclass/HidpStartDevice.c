/*
 * XREFs of HidpStartDevice @ 0x1C0027F30
 * Callers:
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     HidpStartAllPingPongs @ 0x1C0007470 (HidpStartAllPingPongs.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0007568 (HidpFdoUpdatePdosInStableState.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0007FE4 (HIDSM_AddHidsmEvent.c)
 *     HidpWaitForSignal @ 0x1C00080F0 (HidpWaitForSignal.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0013DB0 (WPP_RECORDER_SF_qL.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C001605C (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C001644C (TraceLoggingStartDeviceFailed.c)
 *     HidpCallDriverSynchronous @ 0x1C0026C30 (HidpCallDriverSynchronous.c)
 *     HidpQueryDeviceCapabilities @ 0x1C0028080 (HidpQueryDeviceCapabilities.c)
 *     LogParserError @ 0x1C002BA98 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x1C002BEB0 (SetPnpFailureDescription.c)
 */

__int64 __fastcall HidpStartDevice(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  __int64 v4; // rdi
  int v5; // edx
  int DeviceCapabilities; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // edx
  ULONGLONG v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      2,
      32,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids);
  }
  v4 = a1 + 32;
  DeviceCapabilities = HidpQueryDeviceCapabilities(*(PDEVICE_OBJECT *)(a1 + 8), (void *)(a1 + 256));
  if ( DeviceCapabilities < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 592),
      v5,
      2,
      33,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)v4,
      DeviceCapabilities);
    TraceLoggingIrpPnpFailed((const struct _TlgProvider_t *)v4, v14);
  }
  else
  {
    CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    DeviceCapabilities = HidpCallDriverSynchronous(*(_QWORD *)v4, v2);
    if ( DeviceCapabilities < 0
      || (*(_DWORD *)(v4 + 1672) &= ~0x800u,
          KeClearEvent((PRKEVENT)(v4 + 1704)),
          HIDSM_AddHidsmEvent(v4, 2007),
          HidpWaitForSignal((void *)(v4 + 1704), "Start Device", (_QWORD *)v4),
          DeviceCapabilities = *(_DWORD *)(v4 + 1728),
          *(_DWORD *)(v4 + 1728) = 0,
          DeviceCapabilities < 0) )
    {
LABEL_17:
      v15 = *(_DWORD *)(v4 + 120);
      if ( v15 > 0x10 )
      {
        if ( v15 > 0x1A )
        {
          v29 = v15 - 27;
          if ( !v29 )
          {
            v20 = 1073807376LL;
            goto LABEL_65;
          }
          v30 = v29 - 5;
          if ( !v30 )
          {
            v20 = 1073807377LL;
            goto LABEL_65;
          }
          v31 = v30 - 1;
          if ( !v31 )
          {
            v20 = 1073807378LL;
            goto LABEL_65;
          }
          v32 = v31 - 1;
          if ( !v32 )
          {
            v20 = 1073807379LL;
            goto LABEL_65;
          }
          if ( v32 == 30 )
          {
            v20 = 1073807380LL;
            goto LABEL_65;
          }
        }
        else
        {
          if ( v15 == 26 )
          {
            v20 = 1073807375LL;
            goto LABEL_65;
          }
          v25 = v15 - 18;
          if ( !v25 )
          {
            v20 = 1073807370LL;
            goto LABEL_65;
          }
          v26 = v25 - 1;
          if ( !v26 )
          {
            v20 = 1073807371LL;
            goto LABEL_65;
          }
          v27 = v26 - 1;
          if ( !v27 )
          {
            v20 = 1073807372LL;
            goto LABEL_65;
          }
          v28 = v27 - 1;
          if ( !v28 )
          {
            v20 = 1073807373LL;
            goto LABEL_65;
          }
          if ( v28 == 1 )
          {
            v20 = 1073807374LL;
            goto LABEL_65;
          }
        }
        goto LABEL_60;
      }
      if ( v15 != 16 )
      {
        if ( v15 > 6 )
        {
          v21 = v15 - 7;
          if ( !v21 )
          {
            v20 = 1073807365LL;
            goto LABEL_65;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            v20 = 1073807366LL;
            goto LABEL_65;
          }
          v23 = v22 - 1;
          if ( !v23 )
          {
            v20 = 1073807367LL;
            goto LABEL_65;
          }
          v24 = v23 - 1;
          if ( !v24 )
          {
            v20 = 1073807368LL;
            goto LABEL_65;
          }
          if ( v24 == 1 )
          {
            v20 = 1073807369LL;
            goto LABEL_65;
          }
          goto LABEL_60;
        }
        if ( v15 == 6 )
        {
          v20 = 1073807364LL;
          goto LABEL_65;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( !v18 )
            {
              v20 = 1073807361LL;
              goto LABEL_65;
            }
            v19 = v18 - 1;
            if ( !v19 )
            {
              v20 = 1073807362LL;
              goto LABEL_65;
            }
            if ( v19 == 1 )
            {
              v20 = 1073807363LL;
LABEL_65:
              SetPnpFailureDescription(v4, v20);
              TraceLoggingStartDeviceFailed((const struct _TlgProvider_t *)v4, (unsigned int)DeviceCapabilities);
              LogParserError(v4);
              goto LABEL_11;
            }
LABEL_60:
            v20 = 0LL;
            goto LABEL_65;
          }
        }
      }
      v20 = 1073807360LL;
      goto LABEL_65;
    }
    DeviceCapabilities = HidpStartAllPingPongs(v4, v8, v9, v10);
  }
  if ( DeviceCapabilities < 0 )
    goto LABEL_17;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(v4 + 592),
      v11,
      2,
      34,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)v4,
      *(_DWORD *)(v4 + 96));
  }
  HidpFdoUpdatePdosInStableState(v4, 0);
LABEL_11:
  if ( DeviceCapabilities < 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 592),
      v12,
      2,
      35,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)v4,
      DeviceCapabilities);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      2,
      36,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids);
  }
  return (unsigned int)DeviceCapabilities;
}
