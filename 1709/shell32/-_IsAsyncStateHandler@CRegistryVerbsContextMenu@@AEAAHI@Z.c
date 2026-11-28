/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004AA08
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004AB90 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18004B1B0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800798E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     ?GetGuid@CRegistryVerbArray@@QEAAJHPEBGPEAU_GUID@@@Z @ 0x18009CB1C (-GetGuid@CRegistryVerbArray@@QEAAJHPEBGPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsAsyncStateHandler(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  unsigned int v4; // ebx
  struct _GUID v6; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService();
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a2) + 1) )
  {
    if ( CRegistryVerbArray::GetGuid((CRegistryVerbsContextMenu *)((char *)this + 120), a2, L"CommandStateHandler", &v6) >= 0
      || CRegistryVerbArray::GetGuid(
           (CRegistryVerbsContextMenu *)((char *)this + 120),
           a2,
           L"ExplorerCommandHandler",
           &v6) >= 0 )
    {
      LOBYTE(v4) = CRegistryVerbsContextMenu::_IsValuePresent(this, a2, L"CommandStateSync") == 0;
    }
  }
  else
  {
    return 1;
  }
  return v4;
}
