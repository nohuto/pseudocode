/*
 * XREFs of ?StopSearch@CACJobManager@@QEAAXXZ @ 0x18014A418
 * Callers:
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180149458 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18014987C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180149ADC (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x1803C9F70 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CACJobManager::StopSearch(CACJobManager *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
    SetEvent(v1);
}
