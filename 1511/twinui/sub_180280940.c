/*
 * XREFs of sub_180280940 @ 0x180280940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802810E4 @ 0x1802810E4 (sub_1802810E4.c)
 */

__int64 __fastcall sub_180280940(__int64 a1, __int64 a2, tagPOINT a3, _DWORD *a4)
{
  tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a3;
  ScreenToClient(*(HWND *)(a1 + 104), &v7);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1802810E4)(a1 - 32, v7, 0LL, 0LL);
  *a4 = 0;
  return 0LL;
}
