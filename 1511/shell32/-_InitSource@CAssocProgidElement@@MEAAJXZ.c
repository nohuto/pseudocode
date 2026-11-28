/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800806F0
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800815C0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocProgidElement::_InitSource(CAssocProgidElement *this, __int64 a2, int a3)
{
  char *v3; // rdx

  v3 = (char *)*((_QWORD *)this + 5);
  if ( v3 && *(_WORD *)v3 == 46 )
    return CAssocProgidElement::_MapExtensionToUserDefault(this, (__int64)v3, a3);
  else
    return CAssocProgidElement::_InitProgid(this, v3, 1);
}
