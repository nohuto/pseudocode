/*
 * XREFs of SHAssocEnumHandlers @ 0x180018E90
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180045020 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802F41E8 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803CBFF8 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1800212B0 (-Release@CEnumHandlers@@UEAAKXZ.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180021410 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ??0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z @ 0x180021610 (--0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v6; // edi
  CEnumHandlers *v7; // rax
  IEnumAssocHandlers *v8; // rbx

  *ppEnumHandler = 0LL;
  v6 = -2147024882;
  v7 = (CEnumHandlers *)operator new(0x328uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
    v8 = (IEnumAssocHandlers *)CEnumHandlers::CEnumHandlers(v7, afFilter);
  else
    v8 = 0LL;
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
