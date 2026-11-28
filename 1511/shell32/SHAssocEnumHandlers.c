/*
 * XREFs of SHAssocEnumHandlers @ 0x180014E90
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800B7F90 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18028E180 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803BCE40 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1800388E0 (-Release@CEnumHandlers@@UEAAKXZ.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180038910 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v6; // edi
  IEnumAssocHandlers *v7; // rax
  IEnumAssocHandlers *v8; // rbx

  *ppEnumHandler = 0LL;
  v6 = -2147024882;
  v7 = (IEnumAssocHandlers *)DirectUI::HAllocAndZero((DirectUI *)0x328, *(unsigned __int64 *)&afFilter);
  v8 = v7;
  if ( v7 )
  {
    LODWORD(v7[1].lpVtbl) = 1;
    v7->lpVtbl = (struct IEnumAssocHandlersVtbl *)&CEnumHandlers::`vftable';
    v7[2].lpVtbl = 0LL;
    v7[19].lpVtbl = 0LL;
    v7[20].lpVtbl = 0LL;
    v7[21].lpVtbl = 0LL;
    v7[22].lpVtbl = 0LL;
    LODWORD(v7[24].lpVtbl) = 0;
    v7[91].lpVtbl = 0LL;
    v7[92].lpVtbl = 0LL;
    v7[93].lpVtbl = 0LL;
    v7[94].lpVtbl = 0LL;
    v7[95].lpVtbl = 0LL;
    v7[96].lpVtbl = 0LL;
    v7[97].lpVtbl = 0LL;
    v7[98].lpVtbl = 0LL;
    HIDWORD(v7[99].lpVtbl) = afFilter;
    v7[100].lpVtbl = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    if ( CEnumHandlers::Init((CEnumHandlers *)v8, pszExtra) )
    {
      *ppEnumHandler = v8;
      return 0;
    }
    else
    {
      CEnumHandlers::Release((CEnumHandlers *)v8);
    }
  }
  return v6;
}
