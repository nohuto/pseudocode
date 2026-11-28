/*
 * XREFs of sub_18051FD98 @ 0x18051FD98
 * Callers:
 *     sub_18051C3E0 @ 0x18051C3E0 (sub_18051C3E0.c)
 *     sub_1805A1B98 @ 0x1805A1B98 (sub_1805A1B98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051F9FC @ 0x18051F9FC (sub_18051F9FC.c)
 *     sub_18055DA8C @ 0x18055DA8C (sub_18055DA8C.c)
 *     sub_180562F28 @ 0x180562F28 (sub_180562F28.c)
 */

__int64 __fastcall sub_18051FD98(const WCHAR *a1)
{
  int v2; // esi
  LPCWSTR lpFileName[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  PWSTR v6; // [rsp+80h] [rbp+40h] BYREF
  PWSTR ppszPath; // [rsp+88h] [rbp+48h] BYREF

  lpFileName[0] = 0LL;
  CoTaskMemFree(0LL);
  v2 = sub_18051F9FC(a1, lpFileName);
  if ( v2 < 0 )
    goto LABEL_14;
  if ( DeleteFileW(lpFileName[0]) )
  {
    v2 = 0;
LABEL_7:
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, __int64, _QWORD, const WCHAR *, int, int))(*(_QWORD *)ppv + 32LL))(
        ppv,
        1LL,
        0LL,
        a1,
        -1,
        1);
      (*(void (__fastcall **)(LPVOID, __int64, _QWORD, const WCHAR *, int, int))(*(_QWORD *)ppv + 32LL))(
        ppv,
        2LL,
        0LL,
        a1,
        -1,
        1);
    }
    sub_18055DA8C(a1);
    ppszPath = 0LL;
    CoTaskMemFree(0LL);
    if ( SHGetKnownFolderPath(&stru_1806A97F0, 0x8000u, 0LL, &ppszPath) >= 0 )
      sub_180562F28(a1, ppszPath);
    v6 = 0LL;
    CoTaskMemFree(0LL);
    if ( SHGetKnownFolderPath(&stru_1806A97E0, 0, 0LL, &v6) >= 0 )
      sub_180562F28(a1, v6);
    CoTaskMemFree(v6);
    CoTaskMemFree(ppszPath);
    sub_180008184((__int64 *)&ppv);
    goto LABEL_14;
  }
  v2 = sub_1800B1F90();
  if ( v2 == -2147024894 )
    v2 = 0;
  if ( v2 >= 0 )
    goto LABEL_7;
LABEL_14:
  CoTaskMemFree((LPVOID)lpFileName[0]);
  return (unsigned int)v2;
}
