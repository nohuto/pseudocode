/*
 * XREFs of CMockLocalProvider_CreateInstance @ 0x1804ECF50
 * Callers:
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x1804E76F8 (-_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CMockLocalProvider@@UEAAKXZ @ 0x1804ECCC0 (-Release@CMockLocalProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CMockLocalProvider_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x48);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *v5 = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
    v5[1] = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805B2410, &GUID_b2e4eb94_e61f_478b_9fa4_d415cae5a5fd, a3);
    CMockLocalProvider::Release((CMockLocalProvider *)v6);
  }
  return v4;
}
