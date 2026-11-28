/*
 * XREFs of sub_180111238 @ 0x180111238
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_180112150 @ 0x180112150 (sub_180112150.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180111238(__int64 a1, int a2)
{
  return sub_18013FA3C(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"TabletMode",
           a2 == 1);
}
