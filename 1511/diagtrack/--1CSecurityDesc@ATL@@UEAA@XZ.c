/*
 * XREFs of ??1CSecurityDesc@ATL@@UEAA@XZ @ 0x1800D12B4
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$7 @ 0x18008F063 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$29 @ 0x18008F3CA (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$29.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CSecurityDesc::~CSecurityDesc(ATL::CSecurityDesc *this)
{
  *(_QWORD *)this = &ATL::CSecurityDesc::`vftable';
  ATL::CSecurityDesc::Clear(this);
}
