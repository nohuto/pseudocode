/*
 * XREFs of ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1805443C8
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1805397F8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

char __fastcall CreativeFramework::Policy::IsMicrosoftDomainAccount(CreativeFramework::Policy *this)
{
  char v1; // di
  rsize_t v2; // rax
  LPCWCH *v3; // rbx
  ULONG nSize; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v6[6]; // [rsp+38h] [rbp-C8h] BYREF
  char v7; // [rsp+68h] [rbp-98h] BYREF
  WCHAR NameBuffer[104]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t Destination[104]; // [rsp+140h] [rbp+40h] BYREF

  v6[0] = L"NORTHAMERICA.CORP.MICROSOFT.COM";
  v6[1] = L"NTDEV.CORP.MICROSOFT.COM";
  v1 = 0;
  v6[2] = L"REDMOND.CORP.MICROSOFT.COM";
  v6[3] = L"WINGROUP.WINDEPLOY.NTDEV.MICROSOFT.COM";
  v6[4] = L"FAREAST.CORP.MICROSOFT.COM";
  v6[5] = L"MIDDLEEAST.CORP.MICROSOFT.COM";
  memset_0(NameBuffer, 0, 0xC8uLL);
  nSize = 100;
  memset_0(Destination, 0, 0xC8uLL);
  if ( GetUserNameExW(NameDnsDomain, NameBuffer, &nSize) )
  {
    v2 = wcscspn(NameBuffer, L"\\");
    wcsncpy_s(Destination, 0x64uLL, NameBuffer, v2);
    v3 = (LPCWCH *)v6;
    while ( CompareStringOrdinal(*v3, -1, Destination, -1, 1) != 2 )
    {
      if ( ++v3 == (LPCWCH *)&v7 )
        return v1;
    }
    return 1;
  }
  return v1;
}
