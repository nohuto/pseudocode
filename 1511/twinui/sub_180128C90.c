/*
 * XREFs of sub_180128C90 @ 0x180128C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F780 @ 0x18013F780 (sub_18013F780.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

LRESULT __fastcall sub_180128C90(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  int v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  if ( a2 == 736 )
  {
    v10 = sub_18013F780(WindowLongPtrW, 6LL);
    if ( v10 < 0 )
      sub_180145174(
        retaddr,
        438LL,
        "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (unsigned int)v10);
  }
  return DefWindowProcW(a1, a2, a3, a4);
}
