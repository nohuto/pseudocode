/*
 * XREFs of ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800C96A8
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800C9668 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x1800C9518 (-GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z.c)
 */

char __fastcall CreativeFramework::Policy::IsMicrosoftDomainAccount(CreativeFramework::Policy *this)
{
  char v1; // di
  unsigned __int16 *v2; // rdx
  WCHAR *v3; // rbx
  _QWORD v5[6]; // [rsp+30h] [rbp-118h] BYREF
  WCHAR String2[104]; // [rsp+60h] [rbp-E8h] BYREF

  v5[0] = L"NORTHAMERICA.CORP.MICROSOFT.COM";
  v5[1] = L"NTDEV.CORP.MICROSOFT.COM";
  v1 = 0;
  v5[2] = L"REDMOND.CORP.MICROSOFT.COM";
  v5[3] = L"WINGROUP.WINDEPLOY.NTDEV.MICROSOFT.COM";
  v5[4] = L"FAREAST.CORP.MICROSOFT.COM";
  v5[5] = L"MIDDLEEAST.CORP.MICROSOFT.COM";
  memset_0(String2, 0, 0xC8uLL);
  if ( CreativeFramework::Policy::Details::GetDomainName((wchar_t *)String2, v2) )
  {
    v3 = (WCHAR *)v5;
    while ( CompareStringOrdinal(*(LPCWCH *)v3, -1, String2, -1, 1) != 2 )
    {
      v3 += 4;
      if ( v3 == String2 )
        return v1;
    }
    return 1;
  }
  return v1;
}
