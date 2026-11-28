/*
 * XREFs of ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005776C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$2 @ 0x180058082 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$2.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18009CECC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkDeactivator::~PdcNetworkDeactivator(
        Microsoft::Diagnostics::PdcNetworkDeactivator *this)
{
  if ( *((_BYTE *)this + 8) )
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(*(_QWORD *)this, 0xFFFFFFFFLL);
}
