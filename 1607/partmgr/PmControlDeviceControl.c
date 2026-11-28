/*
 * XREFs of PmControlDeviceControl @ 0x1C0008820
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002450 (PmLegacyDeviceControl.c)
 * Callees:
 *     WPP_SF_D @ 0x1C0008FF4 (WPP_SF_D_ea_1C0008FF4.c)
 *     PmIoctlGetSanSettings @ 0x1C001B60C (PmIoctlGetSanSettings.c)
 *     PmIoctlSetSanSettings @ 0x1C001C748 (PmIoctlSetSanSettings.c)
 */

__int64 __fastcall PmControlDeviceControl(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r9d
  unsigned int v5; // edi
  unsigned int SanSettings; // eax

  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( v4 == 475648 )
  {
    SanSettings = PmIoctlGetSanSettings();
    goto LABEL_10;
  }
  if ( v4 == 508420 )
  {
    SanSettings = PmIoctlSetSanSettings();
LABEL_10:
    v5 = SanSettings;
    goto LABEL_11;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, a3);
  }
  v5 = -1073741808;
LABEL_11:
  *(_DWORD *)(a2 + 48) = v5;
  IofCompleteRequest((PIRP)a2, 0);
  return v5;
}
