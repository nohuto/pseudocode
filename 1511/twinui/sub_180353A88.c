/*
 * XREFs of sub_180353A88 @ 0x180353A88
 * Callers:
 *     sub_180353580 @ 0x180353580 (sub_180353580.c)
 * Callees:
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 */

__int64 __fastcall sub_180353A88(__int64 a1)
{
  sub_1800B83EC(a1);
  DirectUI::IDataEngine::IDataEngine((DirectUI::IDataEngine *)(a1 + 16));
  *(_QWORD *)a1 = off_180677E88;
  *(_QWORD *)(a1 + 16) = off_180677EA8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  return a1;
}
