/*
 * XREFs of CScopeDialog_CreateInstance @ 0x1801DC930
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CScopeDialog@@UEAAKXZ @ 0x1801D90A0 (-Release@CScopeDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CScopeDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0xE0);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = &CScopeDialog::`vftable'{for `IScopeDialog'};
    v6[1] = &CScopeDialog::`vftable'{for `INameSpaceTreeControlEvents'};
    v6[2] = &CScopeDialog::`vftable'{for `IServiceProvider'};
    v6[3] = &CScopeDialog::`vftable'{for `ICommDlgBrowser'};
    v6[4] = &CScopeDialog::`vftable'{for `INameSpaceTreeAccessible'};
    v6[20] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[18] = 0LL;
    v6[19] = 0LL;
    v6[23] = 0LL;
    v6[27] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1804FFFF0, a2, a3);
    CScopeDialog::Release((CScopeDialog *)v7);
  }
  return v5;
}
