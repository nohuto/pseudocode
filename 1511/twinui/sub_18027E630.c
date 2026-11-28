/*
 * XREFs of sub_18027E630 @ 0x18027E630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027E630(__int64 a1, int a2, HRGN *a3)
{
  unsigned int v4; // esi
  HWND v5; // rdi
  HRGN RectRgn; // rax
  HRGN v7; // rbx

  *a3 = 0LL;
  v4 = -2147024809;
  if ( !a2 )
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 24LL))(*(_QWORD *)(a1 + 200));
    if ( v5 )
    {
      v4 = -2147024882;
      RectRgn = CreateRectRgn(0, 0, 0, 0);
      v7 = RectRgn;
      if ( RectRgn )
      {
        if ( GetWindowRgn(v5, RectRgn) )
        {
          *a3 = v7;
          return 0;
        }
        else
        {
          DeleteObject(v7);
        }
      }
    }
  }
  return v4;
}
