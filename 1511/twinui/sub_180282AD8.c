/*
 * XREFs of sub_180282AD8 @ 0x180282AD8
 * Callers:
 *     sub_180282FB8 @ 0x180282FB8 (sub_180282FB8.c)
 * Callees:
 *     sub_180282878 @ 0x180282878 (sub_180282878.c)
 *     sub_180282B40 @ 0x180282B40 (sub_180282B40.c)
 */

void __fastcall sub_180282AD8(__int64 a1, __int64 a2)
{
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *(_QWORD *)(a1 + 48) )
  {
    GetPhysicalCursorPos(&Point);
    if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD))sub_180282B40)(a1 + 16, Point) )
      *(_QWORD *)(a1 + 48) = SetTimer(*(HWND *)(a1 + 40), 1uLL, 0x1388u, 0LL);
    else
      sub_180282878(a1, 0);
  }
}
