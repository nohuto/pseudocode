/*
 * XREFs of ??1?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180013ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>(
        Microsoft::Diagnostics::CRingBuffer **a1)
{
  std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::_Delete(a1);
}
