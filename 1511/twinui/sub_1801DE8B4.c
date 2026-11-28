/*
 * XREFs of sub_1801DE8B4 @ 0x1801DE8B4
 * Callers:
 *     sub_1802CC538 @ 0x1802CC538 (sub_1802CC538.c)
 *     sub_180424FA8 @ 0x180424FA8 (sub_180424FA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DE8B4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( (*a2 != -1812793716 || a2[1] != 299048219 || a2[2] != -1073738077 || a2[3] != -777291441)
    && (*a2 != 136422 || a2[1] || a2[2] != 192 || a2[3] != 1174405120) )
  {
    return 2147500034LL;
  }
  *a3 = a1;
  return 0LL;
}
