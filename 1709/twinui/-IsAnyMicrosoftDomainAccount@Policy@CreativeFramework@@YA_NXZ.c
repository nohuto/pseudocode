/*
 * XREFs of ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1803F6B04
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800E7BBC (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x1803F69B0 (-GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsAnyMicrosoftDomainAccount()
{
  unsigned int v0; // edx
  WCHAR domainName[104]; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(domainName, 0, 0xC8uLL);
  return CreativeFramework::Policy::Details::GetDomainName(domainName, v0)
      && FindStringOrdinal(0x200000u, domainName, -1, L".MICROSOFT.COM", -1, 1) >= 0;
}
