/*
 * XREFs of sub_18057F184 @ 0x18057F184
 * Callers:
 *     sub_1805713C0 @ 0x1805713C0 (sub_1805713C0.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18057F184(HANDLE hProcess, PWSTR *a2)
{
  LONG v4; // eax
  signed int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  PWSTR v9; // rbx
  LONG v10; // eax
  PWSTR v11; // rax
  __int64 v13; // [rsp+20h] [rbp-28h]
  UINT32 packageFamilyNameLength; // [rsp+58h] [rbp+10h] BYREF
  PWSTR packageFamilyName; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  packageFamilyNameLength = 0;
  v4 = GetPackageFamilyName(hProcess, &packageFamilyNameLength, 0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 == -2147024774 && packageFamilyNameLength )
  {
    packageFamilyName = 0LL;
    CoTaskMemFree(0LL);
    v8 = sub_1800B2050(v7, v6, 0LL, packageFamilyNameLength, v13, &packageFamilyName);
    v9 = packageFamilyName;
    v5 = v8;
    if ( v8 >= 0 )
    {
      v10 = GetPackageFamilyName(hProcess, &packageFamilyNameLength, packageFamilyName);
      v5 = v10;
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
      if ( v5 >= 0 )
      {
        v11 = v9;
        v9 = 0LL;
        *a2 = v11;
      }
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v5;
}
