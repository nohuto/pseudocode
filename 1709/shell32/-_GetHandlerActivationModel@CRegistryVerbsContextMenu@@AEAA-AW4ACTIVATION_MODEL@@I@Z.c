/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18004B528
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B29C (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800798E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009C8A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180112948 (wcscmp_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  CRegistryVerbArray *v2; // rsi
  unsigned int v4; // ebx
  bool v5; // zf
  unsigned int v7; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+44h] [rbp-34h] BYREF
  wchar_t String1[12]; // [rsp+48h] [rbp-30h] BYREF

  v7 = 20;
  v2 = (CRegistryVerbArray *)(a1 + 120);
  v4 = 1;
  if ( CRegistryVerbArray::GetValue((CRegistryVerbArray *)(a1 + 120), a2, 0LL, L"ActivationModel", &v8, String1, &v7) >= 0
    && v8 == 1 )
  {
    v5 = wcscmp_0(String1, L"COM") == 0;
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService();
    if ( CRegistryVerbArray::GetValue(v2, a2, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, a2, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, a2, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) >= 0 )
    {
      return v4;
    }
    v5 = *((_QWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)v2, a2) + 1) == 0LL;
  }
  if ( !v5 )
    return 0;
  return v4;
}
