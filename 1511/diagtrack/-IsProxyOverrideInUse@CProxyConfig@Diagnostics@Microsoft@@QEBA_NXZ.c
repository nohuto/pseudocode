/*
 * XREFs of ?IsProxyOverrideInUse@CProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180104EB0
 * Callers:
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DAD0 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E120 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CProxyConfig::IsProxyOverrideInUse(Microsoft::Diagnostics::CProxyConfig *this)
{
  return *((_DWORD *)this + 138) == 2;
}
