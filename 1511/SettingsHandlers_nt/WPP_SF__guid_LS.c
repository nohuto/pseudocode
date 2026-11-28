/*
 * XREFs of WPP_SF__guid_LS @ 0x180238D6C
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180237974 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF__guid_LS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const wchar_t *a6)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  const wchar_t *v9; // rcx

  if ( a6 )
  {
    if ( *a6 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( a6[v8] );
      v7 = 2 * v8 + 2;
    }
    else
    {
      v7 = 14LL;
    }
  }
  else
  {
    v7 = 10LL;
  }
  if ( a6 )
  {
    v9 = L"<NULL>";
    if ( *a6 )
      v9 = a6;
  }
  else
  {
    v9 = (const wchar_t *)L"NULL";
  }
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
           0x36u,
           a4,
           16LL,
           &a5,
           4LL,
           v9,
           v7,
           0LL);
}
