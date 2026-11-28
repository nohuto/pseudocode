/*
 * XREFs of ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18035602C
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180356404 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180355EC4 (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18035614C (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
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
