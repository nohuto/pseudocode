/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18003CF30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18003C084 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this)
{
  struct IPropertyStoreCache **v1; // rdi

  v1 = (struct IPropertyStoreCache **)((char *)this + 136);
  if ( *((_QWORD *)this + 17) && *((_QWORD *)this + 8) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &StatusBarModule_GetPropertiesWorkItemDispatch_Start);
    CStatusBarModuleInner::OnPropertiesFetched(
      *((CStatusBarModuleInner **)this + 8),
      (const struct _tagpropertykey *)((char *)this + 108),
      *v1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &StatusBarModule_GetPropertiesWorkItemDispatch_Stop);
  }
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)v1, 0LL);
  return 0LL;
}
