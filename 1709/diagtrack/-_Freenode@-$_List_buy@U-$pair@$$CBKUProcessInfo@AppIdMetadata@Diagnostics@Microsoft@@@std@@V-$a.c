/*
 * XREFs of ?_Freenode@?$_List_buy@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B4BAC
 * Callers:
 *     ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x1800B05AC (--1-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare@.c)
 *     ??1?$list@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800B063C (--1-$list@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@U-$p.c)
 *     ?erase@?$list@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800B4DCC (-erase@-$list@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 * Callees:
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0DD0 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::_Freenode(
        __int64 a1,
        char *a2)
{
  Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)(a2 + 24));
  std::_Deallocate(a2, 1uLL, 0x90uLL);
}
