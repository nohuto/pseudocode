/*
 * XREFs of sub_18044EFD0 @ 0x18044EFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044D4E8 @ 0x18044D4E8 (sub_18044D4E8.c)
 *     sub_18044DF8C @ 0x18044DF8C (sub_18044DF8C.c)
 *     sub_18044E6EC @ 0x18044E6EC (sub_18044E6EC.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_18044EFD0(__int64 a1, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  __int64 v9; // rbx
  void *v10; // rcx
  volatile signed __int32 **v11; // rax
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // rdi
  __int64 v15[2]; // [rsp+20h] [rbp-58h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-48h] BYREF

  v15[1] = -2LL;
  v9 = 0LL;
  switch ( a3 )
  {
    case 1u:
      ChangeWindowMessageFilterEx(*(HWND *)(a1 + 8), 0x400u, 1u, 0LL);
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
    case 6u:
      return v9;
    case 0x14u:
      SysColor = GetSysColor(5);
      SolidBrush = CreateSolidBrush(SysColor);
      if ( SolidBrush )
      {
        GetClientRect(a2, &Rect);
        FillRect(a4, &Rect, SolidBrush);
        DeleteObject(SolidBrush);
      }
      return 1LL;
    case 0x400u:
      if ( !sub_18044E6EC(a1 - 104, (__int64)a4, lParam) )
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      return 1LL;
  }
  if ( a3 != 1027 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  v10 = *(void **)(a1 + 48);
  if ( v10 )
    SetEvent(v10);
  if ( !*(_BYTE *)(a1 + 89) )
    sub_18044DF8C(a1 - 104);
  v15[0] = 0LL;
  v11 = (volatile signed __int32 **)sub_180034DFC(&Rect, (_QWORD *)(a1 + 72));
  if ( (int)sub_18044D4E8(v11, v15) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15[0] + 40LL))(v15[0], 0LL);
  v9 = 1LL;
  sub_180008184(v15);
  return v9;
}
