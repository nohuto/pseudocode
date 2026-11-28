/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18003CE40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18003C82C (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18003CBAC (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18003CD14 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18003D494 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::DoWork(struct IUnknown **this)
{
  int v2; // edi
  struct IPropertyStore *v4; // [rsp+20h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v5; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &StatusBarModule_GetPropertiesWorkItemDoWork_Start);
  v4 = 0LL;
  v2 = CGetPropertiesWorkItem::_InitializeWork((CGetPropertiesWorkItem *)this, &v4);
  if ( v2 < 0 )
    goto LABEL_14;
  if ( CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
  {
    v5 = 0LL;
    v2 = CGetPropertiesWorkItem::_CreatePropertyDescriptionList((CGetPropertiesWorkItem *)this, v4, &v5);
    if ( v2 >= 0 && CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
      CGetPropertiesWorkItem::_CachePropertyList((CGetPropertiesWorkItem *)this, v4, v5);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
  if ( v2 < 0 || !CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
LABEL_14:
    ATL::AtlComPtrAssign(this + 17, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &StatusBarModule_GetPropertiesWorkItemDoWork_Stop);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  return (unsigned int)v2;
}
