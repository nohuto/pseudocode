/*
 * XREFs of sub_1802CA350 @ 0x1802CA350
 * Callers:
 *     sub_1803995C0 @ 0x1803995C0 (sub_1803995C0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802C912C @ 0x1802C912C (sub_1802C912C.c)
 *     sub_1802CA650 @ 0x1802CA650 (sub_1802CA650.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 */

__int64 __fastcall sub_1802CA350(__int64 *a1, _QWORD *a2, int a3, char a4)
{
  __int64 v6; // rax
  int TickCount64; // eax
  __int64 v8; // rbx
  int v9; // xmm6_4
  int v10; // eax
  int v11; // xmm1_4
  DirectUI::Element *v12; // rcx
  __int64 v13; // rax
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v16[6]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 (__fastcall *v17)(__int64); // [rsp+48h] [rbp-C0h]
  __int64 v18; // [rsp+50h] [rbp-B8h]
  _QWORD v19[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v20; // [rsp+88h] [rbp-80h]
  char v21; // [rsp+89h] [rbp-7Fh]
  __int64 v22; // [rsp+90h] [rbp-78h]
  int v23; // [rsp+98h] [rbp-70h]
  _BYTE v24[8]; // [rsp+A8h] [rbp-60h] BYREF
  void *v25; // [rsp+B0h] [rbp-58h]
  DirectUI::Element *v26; // [rsp+E0h] [rbp-28h]
  int v27; // [rsp+E8h] [rbp-20h]
  tagRECT Rect; // [rsp+F8h] [rbp-10h] BYREF

  if ( !a3 && (a4 & 1) != 0 && (int)sub_180548564(a1[5], &hWnd) >= 0 && GetWindowRect(hWnd, &Rect) )
  {
    *((_BYTE *)a1 + 136) = 1;
    ClipCursor(&Rect);
  }
  if ( (int)sub_1802C912C(a1[5], (__int64 *)&hWnd) >= 0 )
    DirectUI::TouchButton::CancelClick(hWnd, 0LL);
  v6 = *a1;
  byte_180761B37 = 1;
  *((_BYTE *)a1 + 49) = 1;
  *((_WORD *)a1 + 62) = 0;
  a1[14] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64 *, HWND *, __int64))(v6 + 208))(a1, &hWnd, a1[5]);
  TickCount64 = GetTickCount64();
  v8 = a1[4];
  *((_DWORD *)a1 + 30) = TickCount64;
  v9 = *(_DWORD *)(v8 + 16);
  sub_1801EBE40((_QWORD *)v8);
  v10 = *(_DWORD *)(v8 + 20);
  v11 = *(_DWORD *)(v8 + 16);
  v16[5] = -1;
  v16[4] = v10;
  v17 = sub_1801EC070;
  v16[1] = v9;
  v16[2] = 0;
  v16[3] = v11;
  v16[0] = 40;
  v18 = v8;
  *(_QWORD *)v8 = CreateAction(v16);
  v12 = (DirectUI::Element *)a1[5];
  v25 = off_18075D5C0;
  v26 = v12;
  v27 = 2;
  DirectUI::Element::FireEvent(v12, (struct DirectUI::Event *)v24, 1, 0);
  v19[1] = off_18075D5C0;
  v22 = a1[5];
  v19[4] = a1[14];
  v19[5] = *a2;
  v21 = *((_BYTE *)a1 + 48);
  v13 = *a1;
  v23 = 3;
  v20 = 0;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v13 + 200))(a1, v19);
  return sub_1802CA650(a1, 20026LL);
}
