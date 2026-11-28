/*
 * XREFs of sub_1804B48FC @ 0x1804B48FC
 * Callers:
 *     sub_1804B48A4 @ 0x1804B48A4 (sub_1804B48A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_18013F820 @ 0x18013F820 (sub_18013F820.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B48FC(HANDLE *Parameter, const WCHAR *a2, DWORD a3)
{
  LPVOID v5; // rsi
  HSTRING_HEADER *v6; // rax
  LPVOID ppv; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+38h] [rbp-60h] BYREF
  const WCHAR *v10; // [rsp+40h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-50h] BYREF

  ppv = 0LL;
  v10 = a2;
  sub_180008184((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1805F0180, &ppv) < 0
    || (v5 = ppv,
        v6 = sub_1800AD470(&hstringHeader, &v10),
        (*(int (__fastcall **)(LPVOID, PVOID, int *))(*(_QWORD *)v5 + 56LL))(v5, v6[1].Reserved.Reserved1, &v9) < 0)
    || (v9 & 2) == 0 )
  {
    sub_18013F820(Parameter, a3);
  }
  return sub_180008184((__int64 *)&ppv);
}
