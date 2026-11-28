/*
 * XREFs of sub_180550C0C @ 0x180550C0C
 * Callers:
 *     sub_1802CCF50 @ 0x1802CCF50 (sub_1802CCF50.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180550D80 @ 0x180550D80 (sub_180550D80.c)
 */

__int64 __fastcall sub_180550C0C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  HRESULT v7; // esi
  LPVOID ppv; // [rsp+30h] [rbp-138h] BYREF
  WCHAR psz[128]; // [rsp+40h] [rbp-128h] BYREF

  if ( a4 >= 5 )
    return (unsigned int)-2147467263;
  v5 = 32LL * a4;
  *(_DWORD *)a5 = *(_DWORD *)((char *)&off_1806B5C60 + v5 + 12);
  *(_DWORD *)(a5 + 4) = *(_DWORD *)((char *)&off_1806B5C60 + v5 + 16);
  v6 = *(unsigned int *)((char *)&off_1806B5C60 + v5 + 24);
  if ( (_DWORD)v6 )
  {
    v7 = sub_180550D80(a1, v6, a5 + 8);
    goto LABEL_8;
  }
  v7 = CoCreateInstance(&stru_1806D8198, 0LL, 1u, &stru_1806D69E0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, WCHAR *, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           *(PROPERTYKEY **)((char *)&off_1806B5C60 + v5),
           (*(PROPERTYKEY **)((char *)&off_1806B5C60 + v5))->pid,
           0LL,
           psz,
           128);
    if ( v7 >= 0 )
    {
      *(_DWORD *)(a5 + 8) = 0;
      v7 = SHStrDupW(psz, (LPWSTR *)(a5 + 16));
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_8:
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  if ( (*(_DWORD *)((_BYTE *)&off_1806B5C60 + v5 + 20) & 0x100) != 0 )
  {
    *(_DWORD *)(a5 + 8) = 0;
    return (unsigned int)SHStrDupW(&pszDefault, (LPWSTR *)(a5 + 16));
  }
  return (unsigned int)v7;
}
