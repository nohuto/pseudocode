/*
 * XREFs of sub_180364BB0 @ 0x180364BB0
 * Callers:
 *     sub_180364E20 @ 0x180364E20 (sub_180364E20.c)
 * Callees:
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180364BB0(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rcx
  int IsValid; // ebx
  int v7; // [rsp+20h] [rbp-48h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  psz = 0LL;
  v9 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, int *))(*(_QWORD *)v1 + 128LL))(v1, &psz, &v9);
  v4 = *(_QWORD *)(a1 + 48);
  IsValid = v3;
  if ( *(_DWORD *)(v4 + 48) == 4 )
  {
    CoTaskMemFree(*(LPVOID *)(v4 + 56));
    *(_DWORD *)(*(_QWORD *)(a1 + 48) + 48LL) = 0;
  }
  if ( IsValid >= 0 )
  {
    sub_1800B37D4((__int64)v10, psz);
    IsValid = Bcp47IsValid(v10[0], &v7);
    if ( IsValid >= 0 )
    {
      if ( v7 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 48LL) = 4;
        return (unsigned int)SHStrDupW(psz, (LPWSTR *)(*(_QWORD *)(a1 + 48) + 56LL));
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)IsValid;
}
