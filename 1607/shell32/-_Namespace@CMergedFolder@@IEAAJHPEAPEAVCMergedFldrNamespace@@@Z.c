/*
 * XREFs of ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x18038BB64
 * Callers:
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x1803872E0 (-GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z.c)
 *     ?QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z @ 0x180388810 (-QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z.c)
 *     ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x1803888D0 (-QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18038B2F8 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x18038BBD4 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 */

__int64 __fastcall CMergedFolder::_Namespace(CMergedFolder *this, int a2, struct CMergedFldrNamespace **a3)
{
  unsigned int v3; // ebx
  int v5; // eax
  CMergedFolder *v6; // rcx
  int v7; // r9d
  struct CMergedFldrNamespace *v8; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( a2 < 0 )
    return (unsigned int)-2147024809;
  v5 = CMergedFolder::_NamespaceCount(this);
  if ( v7 >= v5 )
    return (unsigned int)-2147024809;
  v8 = CMergedFolder::_Namespace(v6, v7);
  *a3 = v8;
  if ( !v8 )
    return (unsigned int)-2147024809;
  return v3;
}
