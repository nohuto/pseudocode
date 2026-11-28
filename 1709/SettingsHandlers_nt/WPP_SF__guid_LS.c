/*
 * XREFs of WPP_SF__guid_LS @ 0x18020904C
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180207D28 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF__guid_LS(TRACEHANDLE a1, __int64 a2, __int64 a3, __int64 a4, char a5, const WCHAR *a6)
{
  const WCHAR *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax

  v6 = a6;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a6[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a6 )
    v6 = L"NULL";
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
           0x36u,
           a4,
           16LL,
           &a5,
           4LL,
           v6,
           2 * v8,
           0LL);
}
