/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800DE720
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x1800DE3F4 (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800DEA20 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x180148A58 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18014A460 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x18014AE5C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180457694 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804578FC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1804579C4 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x180457B88 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x180457DB0 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_EventProc(char *a1)
{
  __int64 v2; // rax
  int v3; // ecx
  unsigned int v4; // eax
  int v6; // ecx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_SHHardwareEvent_Start);
  v2 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v3 = 0;
  if ( *(_DWORD *)(v2 + 1108) )
  {
    v4 = *((_DWORD *)a1 + 1);
    if ( v4 )
    {
      if ( v4 <= 2 )
      {
        LOBYTE(v3) = v4 == 1;
        CMountPoint::_VolumeAddedOrUpdated(v3, (struct tagVOLUMEINFO2 *)(a1 + 12));
      }
      else
      {
        switch ( v4 )
        {
          case 0x100u:
          case 0x200u:
            CMountPoint::_VolumeMountingEvent((LPCWSTR)a1 + 6, v4);
            CMountPoint::NotifyDeviceUpdateLocations(v6);
            break;
          case 4u:
            CMountPoint::_VolumeRemoved((const unsigned __int16 *)a1 + 6);
            break;
          case 8u:
            CMountPoint::_MountPointAdded((const unsigned __int16 *)a1 + 6, (const unsigned __int16 *)a1 + 266);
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
  }
  if ( *((_DWORD *)a1 + 1) == 32 || *((_DWORD *)a1 + 1) == 64 || *((_DWORD *)a1 + 1) == 128 )
  {
    if ( *((_DWORD *)a1 + 1) != 32 )
    {
      if ( *((_DWORD *)a1 + 1) != 128 )
        goto LABEL_23;
      _CloseAutoplayPrompt((LPCWSTR)a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 12));
LABEL_23:
    CMountPoint::NotifyDeviceUpdateLocations(v3);
  }
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_SHHardwareEvent_Stop);
  return 0LL;
}
