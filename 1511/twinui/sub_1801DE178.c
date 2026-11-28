/*
 * XREFs of sub_1801DE178 @ 0x1801DE178
 * Callers:
 *     sub_1801DE0D4 @ 0x1801DE0D4 (sub_1801DE0D4.c)
 * Callees:
 *     sub_180095E90 @ 0x180095E90 (sub_180095E90.c)
 */

__int64 __fastcall sub_1801DE178(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  result = sub_180095E90(a1, a2);
  if ( (int)result < 0 )
  {
    if ( *a2 == 205812091 && a2[1] == 1221990903 && a2[2] == 584009392 && a2[3] == 1957326466 )
    {
      *a3 = a1 + 152;
      return 0LL;
    }
    if ( *a2 == 928102546 && a2[1] == 1334703728 && a2[2] == -727968849 && a2[3] == 908057349 )
    {
      *a3 = a1 + 160;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
