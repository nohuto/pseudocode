/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x1803682C4
 * Callers:
 *     _CPickerController::_GetConditionForFileTypes_::_1_::dtor$1 @ 0x18036DC32 (_CPickerController--_GetConditionForFileTypes_--_1_--dtor$1.c)
 *     _CFilePickerController::v_GetAppExtensionListCondition_::_1_::dtor$1 @ 0x180385D2A (_CFilePickerController--v_GetAppExtensionListCondition_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1803691EC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(CDPACoTaskMem<unsigned short> *this)
{
  if ( this->m_hdpa )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this);
}
