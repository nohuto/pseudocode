/*
 * XREFs of ?Close@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800B7840
 * Callers:
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013944 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@3@@Z @ 0x18002184C (-GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??1?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B7294 (--1-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA?AV?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@3@PEBG@Z @ 0x1800B7E88 (-CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA-AV-$HandleT@USecurityDescriptor.c)
 *     ?ReleaseAndGetAddressOf@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAPEAPEAXXZ @ 0x1800B80FC (-ReleaseAndGetAddressOf@-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAPEAPEA.c)
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0 (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$HandleT@USessionUserTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C83AC (--1-$HandleT@USessionUserTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800CD838 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B6CE8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close(__int64 a1)
{
  signed int LastError; // eax

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      JUMPOUT(0x1800B7897LL);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
