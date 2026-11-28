/*
 * XREFs of ?MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800B3538
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18001F680 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B280C (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 * Callees:
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800B2128 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800B39AC (-erase@-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800B3A44 (-erase@-$_Hash@V-$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     ?erase@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800B3E48 (-erase@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::MarkProcessEnded(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 result; // rax
  char v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  char v11; // [rsp+60h] [rbp+18h] BYREF
  char v12; // [rsp+68h] [rbp+20h] BYREF

  v10 = a2;
  if ( *(_QWORD *)(a1 + 408) >= 0x20uLL )
  {
    v3 = a1 + 400;
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
      v5 = *(_QWORD *)(v4 + 16);
      std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::erase(
        v3,
        &v9,
        v4);
      v6 = *(_QWORD *)(v5 + 80);
      if ( (*(_DWORD *)(v6 + 28))-- == 1 )
        std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::erase(
          a1 + 272,
          &v11,
          *(_QWORD *)(v5 + 80));
      std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::erase(
        a1 + 336,
        &v12,
        v5);
    }
    while ( *(_QWORD *)(a1 + 408) >= 0x20uLL );
  }
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>> const &>(
    a1 + 400,
    **(_QWORD **)(a1 + 400),
    (__int64)&v10);
  result = v10;
  *(_BYTE *)(v10 + 88) = 1;
  return result;
}
