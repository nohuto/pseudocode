/*
 * XREFs of sub_18016E3B0 @ 0x18016E3B0
 * Callers:
 *     sub_1801666C0 @ 0x1801666C0 (sub_1801666C0.c)
 *     sub_180166790 @ 0x180166790 (sub_180166790.c)
 *     sub_18016DF40 @ 0x18016DF40 (sub_18016DF40.c)
 *     sub_18016F2A0 @ 0x18016F2A0 (sub_18016F2A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016E3B0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
}
