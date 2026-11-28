/*
 * XREFs of ?GetScaleFactor@CAppListTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x1802E8DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppListTileElement::GetScaleFactor(CAppListTileElement *this, unsigned int part)
{
  return CLauncherSettings::GetScaleFactorForPart((CLauncherSettings *)this, part);
}
