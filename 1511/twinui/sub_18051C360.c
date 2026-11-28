/*
 * XREFs of sub_18051C360 @ 0x18051C360
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051BF00 @ 0x18051BF00 (sub_18051BF00.c)
 */

__int64 __fastcall sub_18051C360(int a1, _QWORD *a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  return sub_18051BF00(a1, _InterlockedIncrement(&dword_18075A1E4), a2, (__int64)&v3);
}
