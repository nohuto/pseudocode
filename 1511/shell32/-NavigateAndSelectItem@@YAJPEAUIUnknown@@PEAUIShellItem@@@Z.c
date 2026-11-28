/*
 * XREFs of ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1803AE72C
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1803AF114 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1803AE4EC (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1803AEA54 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 */

__int64 __fastcall NavigateAndSelectItem(IUnknown *punk, struct IShellItem *a2)
{
  CNavigateAndSelectAsync *v4; // rax
  CNavigateAndSelectAsync *v5; // rbx
  unsigned int v6; // edi

  v4 = (CNavigateAndSelectAsync *)DirectUI::HAllocAndZero((DirectUI *)0xC);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *(_DWORD *)v4 = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = CNavigateAndSelectAsync::DoNavigateAndSelect(v5, punk, a2);
    CNavigateAndSelectAsync::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
