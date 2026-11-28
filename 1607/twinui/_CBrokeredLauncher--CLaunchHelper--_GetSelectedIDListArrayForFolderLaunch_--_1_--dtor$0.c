/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$0 @ 0x1802D7627
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@QEAA@XZ @ 0x1802CB5BC (--1-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator@V-$unique.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(*(_QWORD **)(a2 + 184));
  }
}
