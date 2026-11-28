/*
 * XREFs of ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x180490634
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804903D0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x18049065C (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 */

struct _DPA *__fastcall CFolderItems::_GetHDPA(CFolderItems *this)
{
  if ( !*((_QWORD *)this + 11) )
    *((_QWORD *)this + 11) = g_pfn_DPA_Create(0);
  return (struct _DPA *)*((_QWORD *)this + 11);
}
