/*
 * XREFs of ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1802C1120
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z @ 0x1802C1B30 (-_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z.c)
 */

HRESULT __fastcall CLocalCopyHelper::NotifyDownloaded(__int64 a1, char a2, void **a3)
{
  const WCHAR *v3; // rdi
  HRESULT result; // eax

  v3 = (const WCHAR *)(a1 + 92);
  *a3 = 0LL;
  result = *(_WORD *)(a1 + 92) == 0 ? 0x80004005 : 0;
  if ( *(_WORD *)(a1 + 92) )
  {
    result = CLocalCopyHelper::_UpdateLocalCopyIfNeeded((CLocalCopyHelper *)(a1 - 8), a2 & 1);
    if ( result >= 0 )
      return SHCreateItemFromParsingName(v3, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
  }
  return result;
}
