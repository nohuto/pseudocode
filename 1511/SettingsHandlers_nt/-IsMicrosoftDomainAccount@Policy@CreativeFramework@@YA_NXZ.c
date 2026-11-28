/*
 * XREFs of ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180179D60
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7824 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x180179D00 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180179EA0 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274BD4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 */

char __fastcall CreativeFramework::Policy::IsMicrosoftDomainAccount(CreativeFramework::Policy *this)
{
  char v1; // di
  rsize_t v2; // rax
  LPCWCH *v3; // rbx
  ULONG nSize; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-C8h] BYREF
  char v7; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR NameBuffer[2088]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Destination[2088]; // [rsp+10B0h] [rbp+FB0h] BYREF

  v6[0] = L"NORTHAMERICA.CORP.MICROSOFT.COM";
  v6[1] = L"NTDEV.CORP.MICROSOFT.COM";
  v1 = 0;
  v6[2] = L"REDMOND.CORP.MICROSOFT.COM";
  v6[3] = L"WINGROUP.WINDEPLOY.NTDEV.MICROSOFT.COM";
  memset_0(NameBuffer, 0, 0x1048uLL);
  nSize = 2084;
  memset_0(Destination, 0, 0x1048uLL);
  if ( GetUserNameExW(NameDnsDomain, NameBuffer, &nSize) )
  {
    v2 = wcscspn((const wchar_t *)NameBuffer, L"\\");
    wcsncpy_s(Destination, 0x824uLL, (const wchar_t *)NameBuffer, v2);
  }
  v3 = (LPCWCH *)v6;
  while ( CompareStringOrdinal(*v3, -1, (LPCWCH)Destination, -1, 1) != 2 )
  {
    if ( ++v3 == (LPCWCH *)&v7 )
      return v1;
  }
  return 1;
}
