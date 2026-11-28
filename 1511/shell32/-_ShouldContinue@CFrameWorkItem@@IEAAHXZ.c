/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18003D494
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18003C82C (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18003CE40 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802DD680 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1802DFAD4 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180336890 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x180336C20 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180337134 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803373E8 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180404AA4 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x1804080C0 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x18011C430 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CFrameWorkItem::_ShouldContinue(CFrameWorkItem *this)
{
  __int64 (__fastcall *v1)(CFrameWorkItem *__hidden, int *); // rdi
  int Dispatchable; // eax
  int v3; // ecx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int *))(*(_QWORD *)this + 40LL);
  if ( v1 == CFrameWorkItem::GetDispatchable )
    Dispatchable = CFrameWorkItem::GetDispatchable(this, &v5);
  else
    Dispatchable = v1(this, &v5);
  v3 = Dispatchable;
  result = 0LL;
  if ( v3 < 0 || v5 )
    return 1LL;
  return result;
}
