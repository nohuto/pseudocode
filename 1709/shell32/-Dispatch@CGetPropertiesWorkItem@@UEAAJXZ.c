/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180006790
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180007C58 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this)
{
  struct IPropertyStoreCache **v1; // rdi
  __int64 v3; // rcx

  v1 = (struct IPropertyStoreCache **)((char *)this + 136);
  if ( *((_QWORD *)this + 17) && *((_QWORD *)this + 8) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(this, &StatusBarModule_GetPropertiesWorkItemDispatch_Start);
    CStatusBarModuleInner::OnPropertiesFetched(
      *((CStatusBarModuleInner **)this + 8),
      (const struct _tagpropertykey *)((char *)this + 108),
      *v1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v3, &StatusBarModule_GetPropertiesWorkItemDispatch_Stop);
  }
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)v1, 0LL);
  return 0LL;
}
