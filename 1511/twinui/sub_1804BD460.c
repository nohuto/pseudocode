/*
 * XREFs of sub_1804BD460 @ 0x1804BD460
 * Callers:
 *     sub_1804DBB90 @ 0x1804DBB90 (sub_1804DBB90.c)
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_1804BD460(DWORD dwProcessId)
{
  HANDLE v1; // rax
  bool v2; // bl
  signed __int32 v3; // ecx
  HANDLE hProcess[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ImageFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = OpenProcess(0x1000u, 0, dwProcessId);
  sub_18005806C(hProcess, (__int64)v1);
  v2 = 0;
  if ( hProcess[0] )
  {
    v3 = K32GetProcessImageFileNameW(hProcess[0], ImageFileName, 0x104u) - 11;
    if ( v3 >= 0 && (v3 <= 0 || *((_WORD *)&hProcess[1] + v3 + 3) == 92) )
      v2 = wcsicmp((const wchar_t *)&ImageFileName[v3], L"WWAHost.exe") == 0;
  }
  sub_1800B31EC(hProcess);
  return v2;
}
