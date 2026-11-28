/*
 * XREFs of ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F5F30
 * Callers:
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x1802F17B0 (-GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z.c)
 *     ?QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z @ 0x1802F2C30 (-QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z.c)
 *     ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x1802F2CF0 (-QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F5708 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_Namespace(CMergedFolder *this, int a2, struct CMergedFldrNamespace **a3)
{
  struct CMergedFldrNamespace *Ptr; // rax
  struct _DPA *v5; // rcx
  int v6; // r8d

  Ptr = 0LL;
  *a3 = 0LL;
  if ( a2 >= 0 )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 12);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( a2 < v6 )
    {
      if ( v5 )
        Ptr = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v5, a2);
      *a3 = Ptr;
    }
  }
  return *a3 == 0LL ? 0x80070057 : 0;
}
