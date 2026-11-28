/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1803691EC
 * Callers:
 *     ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x1803682C4 (--1-$CDPACoTaskMem@G@@QEAA@XZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18036DB50 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1803783D8 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x180385C00 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 * Callees:
 *     DPA_Destroy @ 0x1804812C0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180481320 (DPA_DestroyCallback.c)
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
