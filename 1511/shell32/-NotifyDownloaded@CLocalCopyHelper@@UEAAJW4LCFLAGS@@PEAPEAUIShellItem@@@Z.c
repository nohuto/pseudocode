/*
 * XREFs of ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1802EC450
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z @ 0x1802ECBC4 (-_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z.c)
 */

HRESULT __fastcall CLocalCopyHelper::NotifyDownloaded(__int64 a1, char a2, void **a3)
{
  const WCHAR *v3; // rdi
  HRESULT result; // eax

  v3 = (const WCHAR *)(a1 + 92);
  *a3 = 0LL;
  if ( !*(_WORD *)(a1 + 92) )
    return -2147467259;
  result = CLocalCopyHelper::_UpdateLocalCopyIfNeeded((CLocalCopyHelper *)(a1 - 8), a2 & 1);
  if ( result >= 0 )
    return SHCreateItemFromParsingName(v3, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
  return result;
}
