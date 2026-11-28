/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800989B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x180098798 (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     ??$HardwareEvent@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x180098ABC (--$HardwareEvent@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180098C3C (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800D7B1C (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800D7F44 (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800D8920 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D1EF0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803D20FC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1803D21BC (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1803D2350 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803D2540 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_EventProc(char *a1)
{
  unsigned int *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // ecx
  __int64 v6; // rcx
  int v8; // ecx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &Shell32_MountPoint_SHHardwareEvent_Start);
  v2 = (unsigned int *)(a1 + 4);
  FileExplorerTelemetry::HardwareEvent<unsigned long &>(a1 + 4);
  v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
  v5 = 0;
  if ( *(_DWORD *)(v4 + 1108) && *v2 )
  {
    if ( *v2 <= 2 )
    {
      LOBYTE(v5) = *v2 == 1;
      CMountPoint::_VolumeAddedOrUpdated(v5, (struct tagVOLUMEINFO2 *)(a1 + 12));
    }
    else
    {
      switch ( *v2 )
      {
        case 0x100u:
        case 0x200u:
          CMountPoint::_VolumeMountingEvent((LPCWSTR)a1 + 6, *v2);
          CMountPoint::NotifyDeviceUpdateLocations(v8);
          break;
        case 4u:
          CMountPoint::_VolumeRemoved((const unsigned __int16 *)a1 + 6);
          break;
        case 8u:
          CMountPoint::_MountPointAdded((PCWSTR)a1 + 6, (const unsigned __int16 *)a1 + 266);
          break;
        case 0x10u:
          CMountPoint::_MountPointRemoved((const unsigned __int16 *)a1 + 6);
          break;
        case 0x800u:
          CMountPoint::_NotifyPreparingEject(0LL);
          break;
        case 0x1000u:
          CMountPoint::_NotifyBackgroundFormat(0LL);
          break;
      }
    }
  }
  if ( *v2 == 32 || *v2 == 64 || *v2 == 128 )
  {
    if ( *v2 != 32 )
    {
      if ( *v2 != 128 )
        goto LABEL_23;
      _CloseAutoplayPrompt((LPCWSTR)a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 12));
LABEL_23:
    CMountPoint::NotifyDeviceUpdateLocations(v5);
  }
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &Shell32_MountPoint_SHHardwareEvent_Stop);
  return 0LL;
}
