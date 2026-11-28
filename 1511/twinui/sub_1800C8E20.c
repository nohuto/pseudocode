/*
 * XREFs of sub_1800C8E20 @ 0x1800C8E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 */

__int64 __fastcall sub_1800C8E20(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == 6 && *(_DWORD *)(a1 + 108) && (unsigned __int8)sub_1800C92C4(a1 + 40, a2) )
  {
    sub_18048CD4C(L"CProjectionManager::ApplicationChanged - stop projection on IAC_CLOSED");
    sub_180491254(a1 - 128, a2, 0LL, 1LL);
  }
  return 0LL;
}
