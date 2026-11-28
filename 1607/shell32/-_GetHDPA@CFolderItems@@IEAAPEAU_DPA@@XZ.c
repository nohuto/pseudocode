/*
 * XREFs of ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x18050A9E4
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18050A790 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x18050AA10 (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 */

struct _DPA *__fastcall CFolderItems::_GetHDPA(CFolderItems *this)
{
  if ( !*((_QWORD *)this + 11) )
    *((_QWORD *)this + 11) = g_pfn_DPA_Create(0);
  return (struct _DPA *)*((_QWORD *)this + 11);
}
