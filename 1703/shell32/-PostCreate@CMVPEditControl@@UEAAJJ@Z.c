/*
 * XREFs of ?PostCreate@CMVPEditControl@@UEAAJJ@Z @ 0x1800D4C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::PostCreate(CMVPEditControl *this, unsigned int a2)
{
  *((_BYTE *)this + 376) &= ~2u;
  return a2;
}
