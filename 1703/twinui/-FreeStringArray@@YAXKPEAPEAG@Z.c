/*
 * XREFs of ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1803EE5B4
 * Callers:
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803EE45C (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x1803F15F8 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x1803F1774 (-CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803F183C (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x1803F2BEC (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeStringArray(unsigned int cCount, LPVOID *prgList)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( cCount )
  {
    v3 = prgList;
    v4 = cCount;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(prgList);
}
