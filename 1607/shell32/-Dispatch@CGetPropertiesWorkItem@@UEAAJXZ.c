/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18011C4F0
 * Callers:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x18011D820 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18011ADE8 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this)
{
  struct IPropertyStoreCache **v1; // rdi
  __int64 v3; // rcx

  v1 = (struct IPropertyStoreCache **)((char *)this + 136);
  if ( *((_QWORD *)this + 17) && *((_QWORD *)this + 8) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)this, &StatusBarModule_GetPropertiesWorkItemDispatch_Start);
    CStatusBarModuleInner::OnPropertiesFetched(
      *((CStatusBarModuleInner **)this + 8),
      (const struct _tagpropertykey *)((char *)this + 108),
      *v1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v3, &StatusBarModule_GetPropertiesWorkItemDispatch_Stop);
  }
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)v1, 0LL);
  return 0LL;
}
