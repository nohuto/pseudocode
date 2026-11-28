/*
 * XREFs of FlpSerializedResetWolPatternWorker @ 0x1C018B240
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveWolPattern @ 0x1C007BA28 (FlpRemoveWolPattern.c)
 */

void __fastcall FlpSerializedResetWolPatternWorker(__int64 a1, __int64 a2)
{
  FlpRemoveWolPattern(a1, *(_QWORD *)(a2 + 40));
  FlpSerializedAddWolPatternWorker(a1, a2);
}
