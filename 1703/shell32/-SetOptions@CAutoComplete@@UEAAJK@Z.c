/*
 * XREFs of ?SetOptions@CAutoComplete@@UEAAJK@Z @ 0x1800F3D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800F40B8 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::SetOptions(CAutoComplete *this, int a2)
{
  *((_DWORD *)this + 312) = a2;
  CAutoComplete::_SeeWhatsEnabled(this);
  return 0LL;
}
