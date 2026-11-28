/*
 * XREFs of sub_1805CA0B0 @ 0x1805CA0B0
 * Callers:
 *     sub_1805BBEDC @ 0x1805BBEDC (sub_1805BBEDC.c)
 * Callees:
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CA0B0(__int64 a1, unsigned __int16 a2, HSTRING *a3)
{
  LPVOID v6; // r8
  int v7; // edi
  WCHAR *v8; // rbx
  HRESULT v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string[4]; // [rsp+28h] [rbp-40h] BYREF

  pv = 0LL;
  v6 = 0LL;
  if ( a1 )
  {
    CoTaskMemFree(0LL);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 0LL, &pv);
    if ( v7 < 0 )
      goto LABEL_9;
    v6 = pv;
  }
  v8 = (WCHAR *)sub_180058434((__int64)&_ImageBase, a2, v6);
  LocalFree(0LL);
  if ( v8 && *v8 )
  {
    sub_1800B37D4((__int64)string, v8);
    v9 = WindowsDuplicateString(string[0], a3);
  }
  else
  {
    v9 = sub_1800B1F90();
  }
  v7 = v9;
  LocalFree(v8);
LABEL_9:
  CoTaskMemFree(pv);
  return (unsigned int)v7;
}
