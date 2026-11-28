/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800AEB40
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180030770 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x1800889C0 (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EDFB4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800EE680 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800EEAA8 (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D56C0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803D58CC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1803D598C (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1803D5B20 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803D5D10 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_EventProc(char *a1)
{
  int v2; // edi
  const struct _TlgProvider_t *v3; // rcx
  const unsigned __int16 *v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_SHHardwareEvent_Start);
  v2 = 0;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                                                    (__int64)a1,
                                                    (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v8 = *((_DWORD *)a1 + 1);
    v10 = &v8;
    v11 = 4LL;
    TlgWrite(v3, &unk_1805687CE, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v3) + 1108) )
  {
    v5 = *((_DWORD *)a1 + 1);
    if ( v5 )
    {
      if ( v5 <= 2 )
      {
        LOBYTE(v2) = v5 == 1;
        CMountPoint::_VolumeAddedOrUpdated(v2, (struct tagVOLUMEINFO2 *)(a1 + 12));
      }
      else
      {
        switch ( v5 )
        {
          case 0x100u:
          case 0x200u:
            CMountPoint::_VolumeMountingEvent((LPCWSTR)a1 + 6, v5);
            CMountPoint::NotifyDeviceUpdateLocations();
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
            CMountPoint::_NotifyPreparingEject(v4);
            break;
          case 0x1000u:
            CMountPoint::_NotifyBackgroundFormat(v4);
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
        goto LABEL_25;
      _CloseAutoplayPrompt((LPCWSTR)a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 12));
LABEL_25:
    CMountPoint::NotifyDeviceUpdateLocations();
  }
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&Shell32_MountPoint_SHHardwareEvent_Stop);
  return 0LL;
}
