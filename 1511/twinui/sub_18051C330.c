/*
 * XREFs of sub_18051C330 @ 0x18051C330
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051BE48 @ 0x18051BE48 (sub_18051BE48.c)
 */

__int64 __fastcall sub_18051C330(int a1, _QWORD *a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  return sub_18051BE48(a1, _InterlockedIncrement(&dword_18075A1E4), a2, (__int64)&v3);
}
