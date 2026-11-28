/*
 * XREFs of CCDBurn_CreateInstance @ 0x180024DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180025090 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800250F0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCDBurn_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCDBurn *v6; // rax
  CCDBurn *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420, (unsigned __int64)a2);
    if ( v6 )
      v7 = CCDBurn::CCDBurn(v6);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1804DEE80, a2, a3);
      CCDBurn::Release(v7);
    }
  }
  return v5;
}
