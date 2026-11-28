/*
 * XREFs of ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009F04
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$2 @ 0x18005503E (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkDeactivator::~PdcNetworkDeactivator(
        Microsoft::Diagnostics::PdcNetworkDeactivator *this)
{
  if ( *((_BYTE *)this + 8) )
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(*(_QWORD *)this, 0xFFFFFFFF);
}
