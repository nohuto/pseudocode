/*
 * XREFs of ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18009ECE8
 * Callers:
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18009F944 (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 *     _Microsoft::Diagnostics::Utils::ConvertScenariosToXml_::_1_::dtor$0 @ 0x1800A0296 (_Microsoft--Diagnostics--Utils--ConvertScenariosToXml_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::ConvertScenariosToXml_::_1_::dtor$3 @ 0x1800A02BA (_Microsoft--Diagnostics--Utils--ConvertScenariosToXml_--_1_--dtor$3.c)
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800A0338 (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 * Callees:
 *     ??R?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18009F754 (--R-$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVCMemoryMappedStre.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CMemoryMappedStream>::operator()();
  return result;
}
