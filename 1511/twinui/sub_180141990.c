/*
 * XREFs of sub_180141990 @ 0x180141990
 * Callers:
 *     sub_180141954 @ 0x180141954 (sub_180141954.c)
 * Callees:
 *     sub_1801419E8 @ 0x1801419E8 (sub_1801419E8.c)
 */

HMODULE sub_180141990()
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+30h] [rbp+8h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)sub_1801419E8(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(L"comctl32.dll", 0LL, 0);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
