/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18039ED5C
 * Callers:
 *     ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x18039DE48 (--1-$CDPACoTaskMem@G@@QEAA@XZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1803A3674 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1803ADE08 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x1803BB340 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 * Callees:
 *     DPA_Destroy @ 0x1804B7970 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1804B79D0 (DPA_DestroyCallback.c)
 */

int __fastcall CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem> *this)
{
  int result; // eax
  _DPA *m_hdpa; // rcx

  result = 1;
  m_hdpa = this->m_hdpa;
  if ( m_hdpa )
  {
    g_pfn_DPA_DestroyCallback(m_hdpa, (int (__fastcall *)(void *, void *))DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
    this->m_hdpa = 0LL;
    result = DPA_Destroy(0LL);
    this->m_hdpa = 0LL;
  }
  return result;
}
