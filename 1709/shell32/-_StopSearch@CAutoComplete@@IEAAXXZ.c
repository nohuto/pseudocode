/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800F41B8
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F335C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800F3D14 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F3DE0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F41F0 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1803349A0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F5280 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StopSearch(unsigned __int16 **this)
{
  unsigned __int16 *v2; // rcx
  void *v3; // rcx

  SetStr(this + 153, 0LL);
  v2 = this[8];
  if ( v2 )
  {
    v3 = (void *)*((_QWORD *)v2 + 4);
    if ( v3 )
      SetEvent(v3);
  }
}
