/*
 * XREFs of sub_180398A54 @ 0x180398A54
 * Callers:
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_180398514 @ 0x180398514 (sub_180398514.c)
 *     sub_1803986E4 @ 0x1803986E4 (sub_1803986E4.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 *     sub_180398A78 @ 0x180398A78 (sub_180398A78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180398A54(int a1, char a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( a2 )
  {
    result = 1LL;
    *a3 = 1;
    *a4 = 1;
  }
  else
  {
    *a3 = a1;
    *a4 = 100;
  }
  return result;
}
