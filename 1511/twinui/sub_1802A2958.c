/*
 * XREFs of sub_1802A2958 @ 0x1802A2958
 * Callers:
 *     sub_1802A1E60 @ 0x1802A1E60 (sub_1802A1E60.c)
 *     sub_1802A25C0 @ 0x1802A25C0 (sub_1802A25C0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A2958(__int64 a1)
{
  HWND WindowLongPtrW; // rbx
  HWND i; // rcx
  int v4; // r9d
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 128) )
    return 0LL;
  v9 = 4;
  if ( !sub_1801319A4() && IsWindow(*(HWND *)(a1 + 384)) )
  {
    WindowLongPtrW = *(HWND *)(a1 + 384);
    for ( i = WindowLongPtrW; IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0; i = WindowLongPtrW )
      WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
    if ( !(unsigned int)GetWindowBand(WindowLongPtrW, &v9) )
      return sub_180047FCC(
               (int)retaddr,
               731,
               (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v4);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 40LL))(*(_QWORD *)(a1 + 128), v9);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 734, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v6);
  return v7;
}
