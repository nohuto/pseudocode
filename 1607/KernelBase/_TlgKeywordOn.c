/*
 * XREFs of _TlgKeywordOn @ 0x18009E0CC
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004920C (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18009BAE0 (BasepBaseCopyStreamStartActivity.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800BE7C4 (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1801F01A0 & 0x400000000000LL) != 0 && (qword_1801F01A8 & 0x400000000000LL) == qword_1801F01A8;
}
