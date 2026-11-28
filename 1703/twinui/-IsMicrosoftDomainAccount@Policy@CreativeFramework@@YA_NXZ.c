/*
 * XREFs of ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180433748
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x18042E5E4 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x18042E388 (-GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z.c)
 */

char __fastcall CreativeFramework::Policy::IsMicrosoftDomainAccount()
{
  char v0; // di
  unsigned int v1; // edx
  const wchar_t **v2; // rbx
  const wchar_t *c_AllowedDomains[6]; // [rsp+30h] [rbp-118h] BYREF
  wchar_t domainName[104]; // [rsp+60h] [rbp-E8h] BYREF

  c_AllowedDomains[0] = L"NORTHAMERICA.CORP.MICROSOFT.COM";
  c_AllowedDomains[1] = L"NTDEV.CORP.MICROSOFT.COM";
  v0 = 0;
  c_AllowedDomains[2] = L"REDMOND.CORP.MICROSOFT.COM";
  c_AllowedDomains[3] = L"WINGROUP.WINDEPLOY.NTDEV.MICROSOFT.COM";
  c_AllowedDomains[4] = L"FAREAST.CORP.MICROSOFT.COM";
  c_AllowedDomains[5] = L"MIDDLEEAST.CORP.MICROSOFT.COM";
  memset_0(domainName, 0, 0xC8uLL);
  if ( CreativeFramework::Policy::Details::GetDomainName(domainName, v1) )
  {
    v2 = c_AllowedDomains;
    while ( CompareStringOrdinal(*v2, -1, domainName, -1, 1) != 2 )
    {
      if ( ++v2 == (const wchar_t **)domainName )
        return v0;
    }
    return 1;
  }
  return v0;
}
