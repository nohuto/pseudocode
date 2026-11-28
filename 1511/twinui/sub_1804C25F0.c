/*
 * XREFs of sub_1804C25F0 @ 0x1804C25F0
 * Callers:
 *     sub_1804C1670 @ 0x1804C1670 (sub_1804C1670.c)
 *     sub_1804C1A00 @ 0x1804C1A00 (sub_1804C1A00.c)
 *     sub_1804C22D0 @ 0x1804C22D0 (sub_1804C22D0.c)
 * Callees:
 *     sub_1804C2360 @ 0x1804C2360 (sub_1804C2360.c)
 *     sub_1804D8704 @ 0x1804D8704 (sub_1804D8704.c)
 */

__int64 __fastcall sub_1804C25F0(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 result; // rax
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 != 8 || (result = sub_1804C2360(a1, &v10), (int)result >= 0) && v10 )
  {
    v7 = *(_DWORD *)(a1 + 72);
    v8 = *(_QWORD *)(a1 + 256);
    v9 = *(_QWORD *)(a1 + 320);
    *(_DWORD *)(a1 + 72) = a2;
    result = sub_1804D8704((int)a1 + 32, v9, v8, a4, (__int64)&unk_1806D1DB0);
    *(_DWORD *)(a1 + 72) = v7;
  }
  return result;
}
