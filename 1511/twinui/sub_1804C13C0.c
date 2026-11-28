/*
 * XREFs of sub_1804C13C0 @ 0x1804C13C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BF878 @ 0x1804BF878 (sub_1804BF878.c)
 *     sub_1804BF900 @ 0x1804BF900 (sub_1804BF900.c)
 *     sub_1804BF988 @ 0x1804BF988 (sub_1804BF988.c)
 */

__int64 __fastcall sub_1804C13C0(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  unsigned int v5; // esi
  __int64 (__fastcall ***v6)(_QWORD, _DWORD *, _QWORD *); // rbx
  __int64 (__fastcall ***v8)(_QWORD, _DWORD *, _QWORD *); // [rsp+30h] [rbp-19h] BYREF
  WCHAR v9[8]; // [rsp+38h] [rbp-11h] BYREF
  WCHAR String2[12]; // [rsp+48h] [rbp-1h] BYREF
  WCHAR v11[16]; // [rsp+60h] [rbp+17h] BYREF

  *a3 = 0LL;
  wcscpy((wchar_t *)String2, L"OneShotStop");
  v5 = -2147023728;
  wcscpy((wchar_t *)v11, (const wchar_t *)&xmmword_1806D1E70);
  wcscpy((wchar_t *)v9, (const wchar_t *)&xmmword_1806D1E60);
  if ( CompareStringOrdinal(a2, 12, String2, 12, 0) == 2 )
  {
    sub_1804BF900(&v8);
  }
  else if ( CompareStringOrdinal(a2, 16, v11, 16, 0) == 2 )
  {
    sub_1804BF878(&v8);
  }
  else
  {
    if ( CompareStringOrdinal(a2, 8, v9, 8, 0) != 2 )
      return v5;
    sub_1804BF988(&v8);
  }
  v6 = v8;
  if ( v8 )
    v5 = (**v8)(v8, dword_18061FC18, a3);
  else
    v5 = -2147024882;
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *)))(*v6)[2])(v6);
  return v5;
}
