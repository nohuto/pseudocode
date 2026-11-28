/*
 * XREFs of ??1?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004EE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>(
        _QWORD *a1)
{
  if ( *a1 )
    std::default_delete<Microsoft::Diagnostics::CRingBuffer>::operator()();
}
