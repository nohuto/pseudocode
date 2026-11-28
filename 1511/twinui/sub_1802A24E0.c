/*
 * XREFs of sub_1802A24E0 @ 0x1802A24E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A24E0(__int64 a1)
{
  HWND v2; // rbx
  HWND Window; // rax
  int v4; // r9d
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !sub_1801319A4() )
  {
    v2 = (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 48));
    Window = GetWindow(*(HWND *)(a1 + 296), 3u);
    if ( !SetWindowPos(v2, Window, 0, 0, 0, 0, 0x641Bu) )
      return sub_180047FCC(
               (int)retaddr,
               794,
               (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v4);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(
           *(_QWORD *)(a1 + 40),
           *(_QWORD *)(a1 + 296));
    if ( v6 < 0 )
      sub_180145174(
        (int)retaddr,
        797,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v6);
  }
  return 0LL;
}
