/*
 * XREFs of ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180022268
 * Callers:
 *     ??4MsaUserIdentityData@Diagnostics@Microsoft@@QEAAAEAU012@AEBU012@@Z @ 0x180022224 (--4MsaUserIdentityData@Diagnostics@Microsoft@@QEAAAEAU012@AEBU012@@Z.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x18002298C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180045D30 (-_Destroy@-$_Ref_count@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180076EB0 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 *__fastcall std::shared_ptr<std::wstring const>::operator=(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  volatile signed __int32 *v6; // rbx
  void (__fastcall *v8)(volatile signed __int32 *); // rdi
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]

  v3 = (__int64 *)std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
                    v9,
                    a2);
  v4 = v3[1];
  v3[1] = a1[1];
  a1[1] = v4;
  v5 = *v3;
  *v3 = *a1;
  v6 = (volatile signed __int32 *)v10;
  *a1 = v5;
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v8 = **(void (__fastcall ***)(volatile signed __int32 *))v6;
    if ( (char *)v8 == (char *)std::_Ref_count<std::wstring const>::_Destroy )
    {
      std::_Ref_count<std::wstring const>::_Destroy(v6);
    }
    else if ( (char *)v8 == (char *)std::_Ref_count_obj<std::wstring>::_Destroy )
    {
      std::_Ref_count_obj<std::wstring>::_Destroy(v6);
    }
    else
    {
      v8(v6);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v6);
  }
  return a1;
}
