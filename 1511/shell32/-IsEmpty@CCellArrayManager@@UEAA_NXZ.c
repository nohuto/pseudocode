/*
 * XREFs of ?IsEmpty@CCellArrayManager@@UEAA_NXZ @ 0x1805CB8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCellArrayManager::IsEmpty(CCellArrayManager *this)
{
  return *((_DWORD *)this + 16) == 0;
}
