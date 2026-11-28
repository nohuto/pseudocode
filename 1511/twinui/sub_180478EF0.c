/*
 * XREFs of sub_180478EF0 @ 0x180478EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180483FC0 @ 0x180483FC0 (sub_180483FC0.c)
 */

__int64 __fastcall sub_180478EF0(LPVOID a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_180483FC0(a1);
  if ( v1 < 0 )
    sub_180145174((int)retaddr, 1243, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v1);
  return 0LL;
}
