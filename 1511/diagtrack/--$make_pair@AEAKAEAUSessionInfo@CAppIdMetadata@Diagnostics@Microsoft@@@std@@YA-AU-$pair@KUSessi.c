/*
 * XREFs of ??$make_pair@AEAKAEAUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEAKAEAUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x180085730
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0SessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18001FA58 (--0SessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180045D30 (-_Destroy@-$_Ref_count@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180076EB0 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_DWORD *__fastcall std::make_pair<unsigned long &,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo &>(
        _DWORD *a1,
        int *a2,
        const struct Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *a3)
{
  std::_Ref_count_base *v5; // rbx
  __int64 (__fastcall *v6)(__int64); // rdi
  int v7; // [rsp+20h] [rbp-38h]
  _BYTE v8[24]; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-18h]

  v7 = *a2;
  Microsoft::Diagnostics::CAppIdMetadata::SessionInfo::SessionInfo(
    (Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *)v8,
    a3);
  *a1 = v7;
  Microsoft::Diagnostics::CAppIdMetadata::SessionInfo::SessionInfo(
    (Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *)(a1 + 2),
    (const struct Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *)v8);
  if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
  {
    v5 = v9;
    v6 = **(__int64 (__fastcall ***)(__int64))v9;
    if ( v6 == std::_Ref_count<std::wstring const>::_Destroy )
    {
      std::_Ref_count<std::wstring const>::_Destroy((__int64)v9);
    }
    else if ( v6 == std::_Ref_count_obj<std::wstring>::_Destroy )
    {
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v9);
    }
    else
    {
      v6((__int64)v9);
    }
    std::_Ref_count_base::_Decwref(v5);
  }
  return a1;
}
