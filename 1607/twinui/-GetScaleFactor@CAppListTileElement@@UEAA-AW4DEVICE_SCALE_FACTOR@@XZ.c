/*
 * XREFs of ?GetScaleFactor@CAppListTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x1803F6380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppListTileElement::GetScaleFactor(__int64 this, unsigned int a2)
{
  return CLauncherSettings::GetScaleFactorForPart(this, a2);
}
