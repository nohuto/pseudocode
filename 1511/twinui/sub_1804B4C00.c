/*
 * XREFs of sub_1804B4C00 @ 0x1804B4C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B4C00(HWND a1, HWND *a2)
{
  unsigned int v2; // esi
  HWND Window; // rax
  HWND Ancestor; // rbp
  HWND v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 != *a2 )
  {
    Window = GetWindow(a1, 4u);
    Ancestor = GetAncestor(Window, 2u);
    while ( Ancestor != *a2 || (int)TWINAPI_11(a1, &unk_1806A6E98, &unk_1806D1830, &v9) < 0 )
    {
      v7 = GetWindow(Ancestor, 4u);
      Ancestor = GetAncestor(v7, 2u);
      if ( !Ancestor )
        return 1;
    }
    a2[1] = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v2;
}
