/*
 * XREFs of sub_1805988FC @ 0x1805988FC
 * Callers:
 *     sub_1802AD150 @ 0x1802AD150 (sub_1802AD150.c)
 *     sub_1802AF998 @ 0x1802AF998 (sub_1802AF998.c)
 *     sub_1802AFC8C @ 0x1802AFC8C (sub_1802AFC8C.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     <none>
 */

__int64 sub_1805988FC()
{
  HWND DesktopWindow; // rax

  DesktopWindow = GetDesktopWindow();
  return sub_180598930(DesktopWindow);
}
