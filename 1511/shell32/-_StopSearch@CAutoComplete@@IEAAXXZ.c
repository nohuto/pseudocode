/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180138E4C
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180137B48 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180138A14 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x180138E80 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180138F54 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1803815C0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x18013A138 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x18013A190 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StopSearch(unsigned __int16 **this)
{
  CACJobManager *v2; // rcx

  SetStr(this + 153, 0LL);
  v2 = (CACJobManager *)this[8];
  if ( v2 )
    CACJobManager::StopSearch(v2);
}
