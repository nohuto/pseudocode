/*
 * XREFs of sub_18036B990 @ 0x18036B990
 * Callers:
 *     sub_18036BA00 @ 0x18036BA00 (sub_18036BA00.c)
 *     sub_180375BE0 @ 0x180375BE0 (sub_180375BE0.c)
 *     sub_180375C60 @ 0x180375C60 (sub_180375C60.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036B990(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a4 = 0;
  v7 = *(_QWORD *)(a1 + 112);
  v9 = 0LL;
  if ( (a3 & *(_DWORD *)(v7 + 16)) != a3 )
    return 2147942487LL;
  result = sub_180370058(a1, a2, &v9);
  if ( (int)result >= 0 )
  {
    LOBYTE(v4) = (a3 & *(_DWORD *)(v9 + 544)) == a3;
    *a4 = v4;
  }
  return result;
}
