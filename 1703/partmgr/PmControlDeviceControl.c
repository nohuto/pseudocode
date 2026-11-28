/*
 * XREFs of PmControlDeviceControl @ 0x1C000A948
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002770 (PmLegacyDeviceControl.c)
 * Callees:
 *     WPP_SF_D @ 0x1C000B170 (WPP_SF_D_ea_1C000B170.c)
 *     PmIoctlGetSanSettings @ 0x1C0020E80 (PmIoctlGetSanSettings.c)
 *     PmIoctlSetSanSettings @ 0x1C0021C64 (PmIoctlSetSanSettings.c)
 */

__int64 __fastcall PmControlDeviceControl(__int64 a1, __int64 a2)
{
  int v3; // r9d
  unsigned int v4; // edi
  unsigned int SanSettings; // eax

  *(_QWORD *)(a2 + 56) = 0LL;
  v3 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( v3 == 475648 )
  {
    SanSettings = PmIoctlGetSanSettings();
    goto LABEL_10;
  }
  if ( v3 == 508420 )
  {
    SanSettings = PmIoctlSetSanSettings();
LABEL_10:
    v4 = SanSettings;
    goto LABEL_11;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL);
  }
  v4 = -1073741808;
LABEL_11:
  *(_DWORD *)(a2 + 48) = v4;
  IofCompleteRequest((PIRP)a2, 0);
  return v4;
}
