/*
 * XREFs of ??1?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800FA77C
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$7 @ 0x1800FB1D1 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$7.c)
 * Callees:
 *     ??R?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMergeTextClientHandler@Diagnostics@Microsoft@@@Z @ 0x1800FA8C8 (--R-$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMerg.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::TraceMergeTextClientHandler>::~unique_ptr<Microsoft::Diagnostics::TraceMergeTextClientHandler>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator()();
  return result;
}
