/*
 * XREFs of FlpSerializedResetWolPatternWorker @ 0x1C017C920
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveWolPattern @ 0x1C0084888 (FlpRemoveWolPattern.c)
 */

void __fastcall FlpSerializedResetWolPatternWorker(__int64 a1, __int64 a2)
{
  FlpRemoveWolPattern(a1, *(_QWORD *)(a2 + 40));
  FlpSerializedAddWolPatternWorker(a1, a2);
}
