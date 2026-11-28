/*
 * XREFs of PmControlDeviceControl @ 0x1C00053F0
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002180 (PmLegacyDeviceControl.c)
 * Callees:
 *     WPP_SF_D @ 0x1C00084F4 (WPP_SF_D_ea_1C00084F4.c)
 *     PmIoctlGetSanSettings @ 0x1C0018070 (PmIoctlGetSanSettings.c)
 *     PmIoctlSetSanSettings @ 0x1C001A4FC (PmIoctlSetSanSettings.c)
 */

__int64 __fastcall PmControlDeviceControl(__int64 a1, __int64 a2)
{
  int v3; // r9d
  unsigned int SanSettings; // eax
  unsigned int v5; // edi

  *(_QWORD *)(a2 + 56) = 0LL;
  v3 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( v3 == 475648 )
  {
    SanSettings = PmIoctlGetSanSettings();
LABEL_3:
    v5 = SanSettings;
    goto LABEL_4;
  }
  if ( v3 == 508420 )
  {
    SanSettings = PmIoctlSetSanSettings();
    goto LABEL_3;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL);
  }
  v5 = -1073741808;
LABEL_4:
  *(_DWORD *)(a2 + 48) = v5;
  IofCompleteRequest((PIRP)a2, 0);
  return v5;
}
