/*
 * XREFs of ?GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801A0300
 * Callers:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x18019F55C (--0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall wil::details::GetModuleInformationFromAddress(
        void *address,
        unsigned int *addressOffset,
        char *buffer,
        unsigned __int64 a4)
{
  bool result; // al

  *buffer = 0;
  if ( addressOffset )
    *addressOffset = 0;
  result = (char)wil::details::g_pfnGetModuleInformation;
  if ( wil::details::g_pfnGetModuleInformation )
    return wil::details::g_pfnGetModuleInformation(address, addressOffset, buffer, 0x40uLL);
  return result;
}
