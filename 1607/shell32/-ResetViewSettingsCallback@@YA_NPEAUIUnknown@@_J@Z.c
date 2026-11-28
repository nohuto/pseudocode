/*
 * XREFs of ?ResetViewSettingsCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1804DCA10
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031C030 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 */

char __fastcall ResetViewSettingsCallback(struct IUnknown *a1)
{
  _OnRestoreDefault(a1, 0LL, 0LL);
  return 1;
}
