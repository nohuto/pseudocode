/*
 * XREFs of sub_18048FE80 @ 0x18048FE80
 * Callers:
 *     sub_180595ECC @ 0x180595ECC (sub_180595ECC.c)
 * Callees:
 *     sub_18048FEE8 @ 0x18048FEE8 (sub_18048FEE8.c)
 */

__int64 __fastcall sub_18048FE80(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 result; // rax
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  result = sub_18048FEE8(a1, a2, &v10, a6, a7);
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147024774 )
  {
    if ( a3 )
      *a3 = a1 + 2 * v10;
  }
  return result;
}
