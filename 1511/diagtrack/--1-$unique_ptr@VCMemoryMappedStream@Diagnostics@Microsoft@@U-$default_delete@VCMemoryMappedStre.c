/*
 * XREFs of ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C4E18
 * Callers:
 *     _Microsoft::Diagnostics::Utils::ConvertScenariosToXml_::_1_::dtor$0 @ 0x180098395 (_Microsoft--Diagnostics--Utils--ConvertScenariosToXml_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::ConvertScenariosToXml_::_1_::dtor$3 @ 0x1800983B9 (_Microsoft--Diagnostics--Utils--ConvertScenariosToXml_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(
        _QWORD **a1)
{
  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(a1);
}
