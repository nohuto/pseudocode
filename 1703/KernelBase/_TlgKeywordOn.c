/*
 * XREFs of _TlgKeywordOn @ 0x1800AF68C
 * Callers:
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004D3D8 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800AD254 (BasepBaseCopyStreamStartActivity.c)
 *     BasepGetEdpFileCopyAction @ 0x1800ADEC4 (BasepGetEdpFileCopyAction.c)
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800C7FB0 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800D1000 (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  BOOLEAN v2; // r8

  v2 = 0;
  if ( !keyword
    || (keyword & *((_QWORD *)hProvider + 2)) != 0
    && (keyword & *((_QWORD *)hProvider + 3)) == *((_QWORD *)hProvider + 3) )
  {
    return 1;
  }
  return v2;
}
