/*
 * XREFs of WPP_SF__guid_LS @ 0x1802AAD30
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1802A98BC (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF__guid_LS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const HSTRING__ *a6)
{
  __int64 v7; // rax
  __int64 v8; // rax
  const HSTRING__ *v9; // rcx

  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)a6 + v7) );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = &stru_1803445C0;
  if ( a6 )
    v9 = a6;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
           0x36u,
           a4,
           16LL,
           &a5,
           4LL,
           v9,
           2 * v8,
           0LL);
}
