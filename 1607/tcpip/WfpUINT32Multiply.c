/*
 * XREFs of WfpUINT32Multiply @ 0x1C0157890
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C0208B90 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IdpProcessEnumStateIoctl @ 0x1C0215A08 (IdpProcessEnumStateIoctl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 __fastcall WfpUINT32Multiply(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (unsigned int)a1 <= 0xFFFFFFFF / a2 )
    *a3 = a2 * a1;
  else
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpUINT32Multiply", -1073741675);
  if ( v3 )
    WfpReportError(v3, (int)"WfpUINT32Multiply");
  return v3;
}
