/*
 * XREFs of sub_180220380 @ 0x180220380
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021BB70 @ 0x18021BB70 (sub_18021BB70.c)
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_180220DF8 @ 0x180220DF8 (sub_180220DF8.c)
 *     sub_18022105C @ 0x18022105C (sub_18022105C.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 */

LRESULT __fastcall sub_180220380(_DWORD *a1, __int64 a2, WPARAM a3, void *a4)
{
  __int64 v4; // rbx

  v4 = 0LL;
  switch ( (_DWORD)a2 )
  {
    case 0x111:
      if ( (_WORD)a3 == 2 )
        return sub_18021D870((__int64)a1);
      break;
    case 0x401:
      return sub_18022105C(a1, (unsigned int)a4);
    case 0x402:
      return sub_1802211B4(a1);
    case 0x403:
      v4 = sub_180220DF8(a1);
      CoTaskMemFree(a4);
      break;
    default:
      return sub_18021BB70(a1, a2, a3, (LPARAM)a4);
  }
  return v4;
}
