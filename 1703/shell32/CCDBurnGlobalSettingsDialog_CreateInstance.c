/*
 * XREFs of CCDBurnGlobalSettingsDialog_CreateInstance @ 0x1802D6D30
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ @ 0x1802D6890 (-Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x28);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 0LL;
      *v6 = &CCDBurnGlobalSettingsDialog::`vftable';
      *((_DWORD *)v6 + 2) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805011D8, a2, a3);
      CCDBurnGlobalSettingsDialog::Release((CCDBurnGlobalSettingsDialog *)v7);
    }
  }
  return v5;
}
