/*
 * XREFs of SHAssocEnumHandlers @ 0x180245760
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x18002A5A0 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180244E98 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18026ECB8 (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180336720 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z @ 0x180240728 (--0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18024158C (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1802432D0 (-Release@CEnumHandlers@@UEAAKXZ.c)
 */

HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v6; // edi
  CEnumHandlers *v7; // rax
  IEnumAssocHandlers *v8; // rbx

  *ppEnumHandler = 0LL;
  v6 = -2147024882;
  v7 = (CEnumHandlers *)operator new((DirectUI *)0x360, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
    v8 = (IEnumAssocHandlers *)CEnumHandlers::CEnumHandlers(v7, afFilter);
  else
    v8 = 0LL;
  if ( v8 )
  {
    if ( (unsigned int)CEnumHandlers::Init((CEnumHandlers *)v8, pszExtra) )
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
