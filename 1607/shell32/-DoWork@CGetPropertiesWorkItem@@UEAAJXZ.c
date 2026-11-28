/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18011C400
 * Callers:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18011CD70 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x180041714 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18011BDCC (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18011C180 (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18011C2DC (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18011C6CC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::DoWork(struct IUnknown **this)
{
  int v2; // edi
  __int64 v3; // rcx
  struct IPropertyStore *v5; // [rsp+20h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v6; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &StatusBarModule_GetPropertiesWorkItemDoWork_Start);
  v5 = 0LL;
  v2 = CGetPropertiesWorkItem::_InitializeWork((CGetPropertiesWorkItem *)this, &v5);
  if ( v2 < 0 )
    goto LABEL_14;
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
  {
    v6 = 0LL;
    v2 = CGetPropertiesWorkItem::_CreatePropertyDescriptionList((CGetPropertiesWorkItem *)this, v5, &v6);
    if ( v2 >= 0 && (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
      CGetPropertiesWorkItem::_CachePropertyList((CGetPropertiesWorkItem *)this, v5, v6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  }
  if ( v2 < 0 || !(unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
LABEL_14:
    ATL::AtlComPtrAssign(this + 17, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &StatusBarModule_GetPropertiesWorkItemDoWork_Stop);
  ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((__int64 *)&v5);
  return (unsigned int)v2;
}
