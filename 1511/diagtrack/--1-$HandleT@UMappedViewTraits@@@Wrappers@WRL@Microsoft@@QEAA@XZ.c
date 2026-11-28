/*
 * XREFs of ??1?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C4C84
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$18 @ 0x18008D2E7 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$0 @ 0x18008EFFF (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$2 @ 0x18008F01F (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMemoryMappedStream::Create_::_1_::dtor$1 @ 0x18008F1D1 (_Microsoft--Diagnostics--CMemoryMappedStream--Create_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$23 @ 0x18008F393 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$23.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::~HandleT<MappedViewTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(a1);
}
