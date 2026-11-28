/*
 * XREFs of ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18047D558
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18047D610 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18047DD1C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800A77A0 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x180161160 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x180481820 (DSA_DeleteAllItems.c)
 */

void __fastcall ClearAdapterInfo(CDSA<_AdapterInfo> *pdsaAdapterInfo, bool fDestroy)
{
  int i; // edi
  _DSA *m_hdsa; // rcx
  int v6; // eax
  _DSA **ItemPtr; // rax
  _DSA **v8; // rbx
  _DSA *v9; // rcx
  _DSA *v10; // rcx
  _DSA *v11; // rcx
  _DSA *v12; // rcx

  for ( i = 0; ; ++i )
  {
    m_hdsa = pdsaAdapterInfo->m_hdsa;
    v6 = pdsaAdapterInfo->m_hdsa ? m_hdsa->cItem : 0;
    if ( i >= v6 )
      break;
    ItemPtr = (_DSA **)g_pfn_DSA_GetItemPtr(m_hdsa, i);
    v8 = ItemPtr;
    if ( ItemPtr )
    {
      v9 = ItemPtr[1];
      if ( v9 )
        g_pfn_DSA_DeleteAllItems(v9);
      v10 = v8[2];
      if ( v10 )
        g_pfn_DSA_DeleteAllItems(v10);
      if ( fDestroy )
      {
        v11 = v8[1];
        if ( v11 )
        {
          DSA_Destroy(v11);
          v8[1] = 0LL;
        }
        v12 = v8[2];
        if ( v12 )
        {
          DSA_Destroy(v12);
          v8[2] = 0LL;
        }
      }
      *((_DWORD *)v8 + 6) = 0;
      *((_BYTE *)v8 + 28) = 0;
    }
  }
  if ( fDestroy )
    CDSA_Base<CColumnList::ALCOLINFO>::Destroy(pdsaAdapterInfo);
}
