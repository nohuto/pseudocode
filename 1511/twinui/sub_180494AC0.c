/*
 * XREFs of sub_180494AC0 @ 0x180494AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F6E70 @ 0x1800F6E70 (sub_1800F6E70.c)
 */

__int64 __fastcall sub_180494AC0(__int64 a1, __int64 a2, HWND a3, _DWORD *a4)
{
  int v5; // ebx
  __int64 result; // rax
  HWND v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  *a4 = 0;
  result = sub_1800F6E70(a1, a2, a3, &v7);
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = v7 != 0LL;
    *a4 = v5;
  }
  return result;
}
