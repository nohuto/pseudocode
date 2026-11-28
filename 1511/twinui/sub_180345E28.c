/*
 * XREFs of sub_180345E28 @ 0x180345E28
 * Callers:
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 * Callees:
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 *     sub_1803477B4 @ 0x1803477B4 (sub_1803477B4.c)
 */

__int64 __fastcall sub_180345E28(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // r8

  *(_DWORD *)(a1 + 248) = -1;
  *(_DWORD *)(a1 + 612) = 1;
  result = sub_180344EAC(a1, *(_QWORD *)(a2 + 56), a1 + 252);
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = 1;
    return sub_1803477B4(a1, *(_QWORD *)(a2 + 56), v5);
  }
  return result;
}
