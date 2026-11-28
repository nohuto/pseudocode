/*
 * XREFs of ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C9670
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$1 @ 0x18008CE41 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180006DDC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkDeactivator::~PdcNetworkDeactivator(
        Microsoft::Diagnostics::PdcNetworkDeactivator *this)
{
  if ( *((_BYTE *)this + 8) )
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(*(_QWORD *)this, -1);
}
