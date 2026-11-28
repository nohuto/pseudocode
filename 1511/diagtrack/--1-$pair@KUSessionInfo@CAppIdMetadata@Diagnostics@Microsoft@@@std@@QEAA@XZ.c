/*
 * XREFs of ??1?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800DD1AC
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$1 @ 0x180092D4C (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$1.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180045D30 (-_Destroy@-$_Ref_count@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180076EB0 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>::~pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi

  v1 = *(volatile signed __int32 **)(a1 + 32);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = **(__int64 (__fastcall ***)(__int64))v1;
    if ( v2 == std::_Ref_count<std::wstring const>::_Destroy )
    {
      std::_Ref_count<std::wstring const>::_Destroy((__int64)v1);
    }
    else if ( v2 == std::_Ref_count_obj<std::wstring>::_Destroy )
    {
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v1);
    }
    else
    {
      v2((__int64)v1);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
}
