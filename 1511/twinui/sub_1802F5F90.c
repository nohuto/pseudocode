/*
 * XREFs of sub_1802F5F90 @ 0x1802F5F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1802EFD00 @ 0x1802EFD00 (sub_1802EFD00.c)
 *     sub_1802F5B34 @ 0x1802F5B34 (sub_1802F5B34.c)
 */

LRESULT __fastcall sub_1802F5F90(HWND a1, UINT a2, WPARAM a3, __int64 *a4)
{
  __int64 v4; // rdi
  LONG_PTR WindowLongPtrW; // rax
  __int64 v7; // rcx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( a2 != 1025 )
    return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
  if ( a4 )
  {
    v9[0] = 0LL;
    WindowLongPtrW = GetWindowLongPtrW(a1, -21);
    sub_1800CE5C0(v9, WindowLongPtrW);
    if ( v9[0] )
    {
      if ( *(_DWORD *)a4 == 1 )
      {
        v7 = *(_QWORD *)(v9[0] + 40);
        if ( v7 )
          sub_1802EFD00(v7 + 8, a4[1]);
      }
      sub_1802F5B34(a4);
    }
    sub_180008184(v9);
  }
  return v4;
}
