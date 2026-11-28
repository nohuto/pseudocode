/*
 * XREFs of sub_18059DF98 @ 0x18059DF98
 * Callers:
 *     sub_18059DECC @ 0x18059DECC (sub_18059DECC.c)
 * Callees:
 *     sub_180043280 @ 0x180043280 (sub_180043280.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18059DF98(__int64 a1, HKEY a2)
{
  void *v3; // rcx
  __int64 v4; // r8
  int v5; // ebx
  LSTATUS v6; // eax
  LPWSTR v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR StringSecurityDescriptor[256]; // [rsp+40h] [rbp-C0h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_180049F70((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v5 = sub_180043280(v3, &v8, v4);
  if ( v5 >= 0 )
  {
    v5 = sub_18005C208(
           (wchar_t *)StringSecurityDescriptor,
           256LL,
           L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KA;;;%s)",
           v8);
    if ( v5 >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL)
        || (v5 = sub_1800B1F90(), v5 >= 0) )
      {
        v6 = RegSetKeySecurity(a2, 4u, SecurityDescriptor);
        v5 = v6;
        if ( v6 > 0 )
          v5 = (unsigned __int16)v6 | 0x80070000;
        LocalFree(SecurityDescriptor);
      }
    }
  }
  sub_180049F70((__int64)&v8);
  return (unsigned int)v5;
}
