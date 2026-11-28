/*
 * XREFs of ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DCD3C
 * Callers:
 *     _Microsoft::Diagnostics::CETWTrigger::CETWTrigger_::_1_::dtor$0 @ 0x18008F09E (_Microsoft--Diagnostics--CETWTrigger--CETWTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWTrigger::CETWTrigger_::_1_::dtor$2_0 @ 0x180091AAE (_Microsoft--Diagnostics--CETWTrigger--CETWTrigger_--_1_--dtor$2_0.c)
 *     ??_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DCEE0 (--_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180045D30 (-_Destroy@-$_Ref_count@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180076EB0 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ITrigger::~ITrigger(void **this)
{
  volatile signed __int32 *v2; // rbx
  __int64 (__fastcall *v3)(__int64); // rdi
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(__int64); // rdi
  volatile signed __int32 *v6; // rbx
  __int64 (__fastcall *v7)(__int64); // rdi

  *this = &Microsoft::Diagnostics::ITrigger::`vftable';
  std::string::_Tidy(this + 34, 1, 0LL);
  v2 = (volatile signed __int32 *)this[33];
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = **(__int64 (__fastcall ***)(__int64))v2;
    if ( v3 == std::_Ref_count<std::wstring const>::_Destroy )
    {
      std::_Ref_count<std::wstring const>::_Destroy((__int64)v2);
    }
    else if ( v3 == std::_Ref_count_obj<std::wstring>::_Destroy )
    {
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v2);
    }
    else
    {
      v3((__int64)v2);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v2);
  }
  v4 = (volatile signed __int32 *)this[31];
  if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    v5 = **(__int64 (__fastcall ***)(__int64))v4;
    if ( v5 == std::_Ref_count<std::wstring const>::_Destroy )
    {
      std::_Ref_count<std::wstring const>::_Destroy((__int64)v4);
    }
    else if ( v5 == std::_Ref_count_obj<std::wstring>::_Destroy )
    {
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v4);
    }
    else
    {
      v5((__int64)v4);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v4);
  }
  v6 = (volatile signed __int32 *)this[23];
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v7 = **(__int64 (__fastcall ***)(__int64))v6;
    if ( v7 == std::_Ref_count<std::wstring const>::_Destroy )
    {
      std::_Ref_count<std::wstring const>::_Destroy((__int64)v6);
    }
    else if ( v7 == std::_Ref_count_obj<std::wstring>::_Destroy )
    {
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v6);
    }
    else
    {
      v7((__int64)v6);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v6);
  }
  std::wstring::_Tidy(this + 18, 1, 0LL);
  std::wstring::_Tidy(this + 13, 1, 0LL);
  std::wstring::_Tidy(this + 9, 1, 0LL);
  std::wstring::_Tidy(this + 5, 1, 0LL);
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
}
