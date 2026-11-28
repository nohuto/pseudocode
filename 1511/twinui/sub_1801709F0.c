/*
 * XREFs of sub_1801709F0 @ 0x1801709F0
 * Callers:
 *     sub_1801622E0 @ 0x1801622E0 (sub_1801622E0.c)
 *     sub_180169050 @ 0x180169050 (sub_180169050.c)
 *     sub_18016AA90 @ 0x18016AA90 (sub_18016AA90.c)
 *     sub_18016C8D0 @ 0x18016C8D0 (sub_18016C8D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801709F0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 36));
}
