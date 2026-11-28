/*
 * XREFs of ?IsSystemSettingsEnabled@@YA_NXZ @ 0x1804652C4
 * Callers:
 *     ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804658C0 (-_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?IsSystemSettingsEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549D20 (-IsSystemSettingsEnabled@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180080500 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     SHTestTokenMembership @ 0x18008E4A0 (SHTestTokenMembership.c)
 *     ?IsClientExperienceEnabled@@YA_NXZ @ 0x180465264 (-IsClientExperienceEnabled@@YA_NXZ.c)
 */

char IsSystemSettingsEnabled(void)
{
  char v0; // bl

  v0 = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) == 1
    || (unsigned int)IsOS_OS_ANYSERVER() && !IsClientExperienceEnabled()
    || SHTestTokenMembership(0LL, 0x222u) )
  {
    return 0;
  }
  return v0;
}
