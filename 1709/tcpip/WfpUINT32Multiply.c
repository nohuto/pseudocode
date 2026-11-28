/*
 * XREFs of WfpUINT32Multiply @ 0x1C0164B68
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0012DBC (WfpAlepSetPeerTarget.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C022B3E8 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IdpProcessEnumStateIoctl @ 0x1C023E578 (IdpProcessEnumStateIoctl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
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
