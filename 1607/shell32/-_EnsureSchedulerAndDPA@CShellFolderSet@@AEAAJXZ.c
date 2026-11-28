/*
 * XREFs of ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x180101514
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180101860 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180351400 (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CShellFolderSet::_EnsureSchedulerAndDPA(CShellFolderSet *this)
{
  void **v1; // rdi
  HDPA v3; // rax
  HRESULT result; // eax

  v1 = (void **)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return 0;
  if ( !*((_QWORD *)this + 13) )
  {
    v3 = g_pfn_DPA_Create(10);
    *((_QWORD *)this + 13) = v3;
    if ( !v3 )
      return -2147024882;
  }
  result = IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IShellTaskScheduler,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             v1);
  if ( result < 0 )
    return CreateDefaultTaskScheduler(&GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v1);
  return result;
}
