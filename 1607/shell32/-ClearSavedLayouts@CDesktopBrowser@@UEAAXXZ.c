/*
 * XREFs of ?ClearSavedLayouts@CDesktopBrowser@@UEAAXXZ @ 0x1804AF780
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x180064438 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 */

void __fastcall CDesktopBrowser::ClearSavedLayouts(CDesktopBrowser *this)
{
  HDPA *v1; // rcx

  v1 = (HDPA *)*((_QWORD *)this + 27);
  if ( v1 )
    IconLayoutStore::ClearLayoutStore(v1);
}
