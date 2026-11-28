/*
 * XREFs of ??$make_pair@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x18004B68C
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18001F680 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180045B98 (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

__int64 __fastcall std::make_pair<unsigned long const &,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo const &>(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  v3 = a1 + 8;
  *(_DWORD *)a1 = *a2;
  v9 = 0LL;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)a3;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a3 + 4);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(a3 + 32);
  v7 = *(_QWORD *)(a3 + 40);
  *(_QWORD *)(v3 + 40) = v7;
  if ( *(_QWORD *)(v3 + 32) )
    ++*(_QWORD *)(v7 + 144);
  if ( v6 )
    Microsoft::Diagnostics::CAppIdCache::Dereference(v6, &v9);
  *(_DWORD *)(v3 + 48) = *(_DWORD *)(a3 + 48);
  *(_QWORD *)(v3 + 56) = *(_QWORD *)(a3 + 56);
  *(_BYTE *)(v3 + 64) = *(_BYTE *)(a3 + 64);
  return a1;
}
