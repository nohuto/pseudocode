/*
 * XREFs of _TlgKeywordOn @ 0x18009EE08
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x180047844 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18009CD24 (BasepBaseCopyStreamStartActivity.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800BE264 (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1801BF230 & 0x400000000000LL) != 0 && (qword_1801BF238 & 0x400000000000LL) == qword_1801BF238;
}
