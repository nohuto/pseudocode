/*
 * XREFs of ?SetNoIcons@CISFBand@@UEAAJH@Z @ 0x18053FBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::SetNoIcons(CISFBand *this, int a2)
{
  *((_DWORD *)this - 4) &= ~0x2000u;
  *((_DWORD *)this - 4) |= (a2 != 0) << 13;
  return 0LL;
}
