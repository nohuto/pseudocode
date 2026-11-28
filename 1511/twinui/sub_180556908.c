/*
 * XREFs of sub_180556908 @ 0x180556908
 * Callers:
 *     sub_180556A84 @ 0x180556A84 (sub_180556A84.c)
 * Callees:
 *     sub_180043280 @ 0x180043280 (sub_180043280.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

_BOOL8 __fastcall sub_180556908(__int64 a1)
{
  BOOL v1; // esi
  void *v2; // rcx
  __int64 v3; // r8
  LPCWSTR pszStr2; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 96LL))(
         a1,
         0LL,
         &stru_1805F6738,
         &v7) >= 0 )
  {
    if ( (int)sub_18054D6B8(v7, (__int64)&unk_1806A6550, (PWSTR *)&pszStr1) >= 0 )
    {
      if ( (int)sub_180043280(v2, (LPWSTR *)&pszStr2, v3) >= 0 )
      {
        v1 = StrCmpICW(pszStr1, pszStr2) == 0;
        LocalFree((HLOCAL)pszStr2);
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v1;
}
