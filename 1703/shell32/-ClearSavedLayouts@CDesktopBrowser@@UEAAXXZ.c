/*
 * XREFs of ?ClearSavedLayouts@CDesktopBrowser@@UEAAXXZ @ 0x1800786B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x1800D26C4 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 */

void __fastcall CDesktopBrowser::ClearSavedLayouts(CDesktopBrowser *this)
{
  IconLayoutStore *v1; // rcx

  v1 = (IconLayoutStore *)*((_QWORD *)this + 27);
  if ( v1 )
    IconLayoutStore::ClearLayoutStore(v1);
}
