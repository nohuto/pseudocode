/*
 * XREFs of sub_180361260 @ 0x180361260
 * Callers:
 *     sub_180361944 @ 0x180361944 (sub_180361944.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180363204 @ 0x180363204 (sub_180363204.c)
 * Callees:
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1803610D0 @ 0x1803610D0 (sub_1803610D0.c)
 */

int __fastcall sub_180361260(__int64 a1, const WCHAR *a2, LPWSTR *a3)
{
  int result; // eax
  __int64 *v6; // rcx

  *a3 = 0LL;
  if ( a2 )
  {
    result = SHStrDupW(a2, a3);
    goto LABEL_5;
  }
  if ( (int)sub_1803610D0(a1) >= 0 )
  {
    result = sub_1800C5F30((__int64 *)(a1 + 176), a3);
LABEL_5:
    if ( result >= 0 )
      return result;
  }
  v6 = (__int64 *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 152) )
    return sub_1800C5F30(v6, a3);
  else
    return sub_180047BA8((__int64)v6, a3);
}
