/*
 * XREFs of sub_180041370 @ 0x180041370
 * Callers:
 *     sub_18001D6BC @ 0x18001D6BC (sub_18001D6BC.c)
 * Callees:
 *     sub_180041410 @ 0x180041410 (sub_180041410.c)
 *     sub_180041430 @ 0x180041430 (sub_180041430.c)
 */

__int64 __fastcall sub_180041370(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // ebx
  bool v5; // zf
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( a2 == *(_QWORD *)(a1 + 48) )
  {
    v5 = (unsigned int)sub_180041410() == 0;
    result = 0LL;
    *a3 = !v5;
  }
  else
  {
    result = sub_180041430(a1, a2, &v7);
    if ( (int)result >= 0 )
    {
      LOBYTE(v3) = v7 != 0;
      *a3 = v3;
    }
  }
  return result;
}
