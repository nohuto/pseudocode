/*
 * XREFs of sub_18046D5F0 @ 0x18046D5F0
 * Callers:
 *     sub_18046B630 @ 0x18046B630 (sub_18046B630.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057CFE8 @ 0x18057CFE8 (sub_18057CFE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046D5F0(__int64 a1, DirectUI::Element *a2)
{
  __int64 *v4; // r15
  char v5; // r14
  __int64 v6; // rdx
  HRESULT v7; // ebx
  __int64 v8; // rdx
  HWND HWND; // r12
  HWND Window; // rbx
  LONG v11; // ecx
  LONG v12; // esi
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  LPVOID v16; // rdi
  DirectUI::Element *Root; // rax
  LPVOID ppv; // [rsp+38h] [rbp-59h] BYREF
  __int64 v20; // [rsp+40h] [rbp-51h] BYREF
  __int64 v21; // [rsp+48h] [rbp-49h]
  __int64 v22; // [rsp+50h] [rbp-41h]
  tagPOINT Points[2]; // [rsp+58h] [rbp-39h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-29h] BYREF
  tagPOINT v25; // [rsp+78h] [rbp-19h] BYREF
  int v26; // [rsp+80h] [rbp-11h]
  tagRECT v27; // [rsp+88h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp+7h] BYREF

  v22 = -2LL;
  v4 = (__int64 *)(a1 + 336);
  if ( *(_QWORD *)(a1 + 336) )
  {
    v5 = 0;
LABEL_17:
    v7 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)*v4 + 344LL))(*v4, a2);
    if ( v7 >= 0 && v5 )
    {
      Root = DirectUI::Element::GetRoot(a2);
      DirectUI::Element::SetClass(Root, L"PickerUNCAutoComplete");
    }
    return (unsigned int)v7;
  }
  v5 = 1;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_1806A6010, 0LL, 1u, &stru_1806CC058, &ppv);
  if ( v7 >= 0 )
  {
    v7 = sub_18057CFE8(*(_QWORD *)(a1 + 400), v6, Points);
    if ( v7 >= 0 )
    {
      v7 = sub_18057CFE8(*(_QWORD *)(a1 + 112), v8, &v25);
      if ( v7 >= 0 )
      {
        HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(a1 + 200));
        Window = GetWindow(HWND, 4u);
        GetWindowRect(Window, &Rect);
        if ( (GetWindowLongPtrW(HWND, -20) & 0x400000) != 0 )
        {
          v11 = Points[1].x - Points[0].x;
          Points[0].x = v26 - Points[1].x;
          Points[1].x = v11 + v26 - Points[1].x;
        }
        MapWindowPoints(HWND, 0LL, Points, 2u);
        MapWindowPoints(Window, 0LL, &v25, 2u);
        rc = *(tagRECT *)&Points[0].x;
        GetWindowRect(HWND, &v27);
        rc.bottom = v27.bottom;
        OffsetRect(&rc, 0, *(_DWORD *)(a1 + 196));
        v12 = v27.top - v25.y;
        v13 = *(DirectUI::Element **)(a1 + 112);
        v14 = StrToID(L"CommandBar");
        Descendent = DirectUI::Element::FindDescendent(v13, v14);
        if ( Descendent )
          v12 -= (unsigned __int64)sub_18057CD58(Descendent) >> 32;
        LODWORD(v21) = rc.right - rc.left;
        HIDWORD(v21) = v12;
        if ( v12 > (Rect.bottom - Rect.top) / 2 )
          HIDWORD(v21) = v12 / 2;
        v20 = 0LL;
        v16 = ppv;
        sub_180008184(&v20);
        v7 = (*(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, __int64 *))(*(_QWORD *)v16 + 24LL))(
               v16,
               HWND,
               &rc,
               v21,
               &v20);
        if ( v7 >= 0 )
          sub_180006C98(v4, &v20);
        sub_180008184(&v20);
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  if ( v7 >= 0 )
    goto LABEL_17;
  return (unsigned int)v7;
}
