/*
 * XREFs of sub_1802808F0 @ 0x1802808F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802810E4 @ 0x1802810E4 (sub_1802810E4.c)
 */

__int64 __fastcall sub_1802808F0(__int64 a1, __int64 a2, __int64 a3, tagPOINT a4, _DWORD *a5)
{
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  Point = a4;
  ScreenToClient(*(HWND *)(a1 + 104), &Point);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1802810E4)(a1 - 32, Point, 0LL, 0LL);
  *a5 = 0;
  return 0LL;
}
