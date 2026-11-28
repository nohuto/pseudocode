/*
 * XREFs of sub_1801EF690 @ 0x1801EF690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EEF60 @ 0x1801EEF60 (sub_1801EEF60.c)
 */

__int64 __fastcall sub_1801EF690(int a1, _QWORD *a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  return sub_1801EEF60(a1, _InterlockedIncrement(&dword_18075A1E4), a2, (__int64)&v3);
}
