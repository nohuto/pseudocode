/*
 * XREFs of ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802BD198
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1802BDA20 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802BCF4C (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1802BD454 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 */

__int64 __fastcall NavigateAndSelectItem(IUnknown *punk, struct IUnknown *a2)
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
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = CNavigateAndSelectAsync::DoNavigateAndSelect(v5, punk, a2);
    CNavigateAndSelectAsync::Release(v5);
  }
  return v6;
}
