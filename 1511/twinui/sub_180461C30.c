/*
 * XREFs of sub_180461C30 @ 0x180461C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028D550 @ 0x18028D550 (sub_18028D550.c)
 *     sub_180455DD8 @ 0x180455DD8 (sub_180455DD8.c)
 *     sub_180459D90 @ 0x180459D90 (sub_180459D90.c)
 *     sub_18045EDA0 @ 0x18045EDA0 (sub_18045EDA0.c)
 *     sub_180460270 @ 0x180460270 (sub_180460270.c)
 *     sub_1804603C8 @ 0x1804603C8 (sub_1804603C8.c)
 *     sub_1804604E8 @ 0x1804604E8 (sub_1804604E8.c)
 *     sub_180581410 @ 0x180581410 (sub_180581410.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_180461C30(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  signed int v13; // ebx
  LONG v14; // edi
  int v15; // eax
  char v16; // dl
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  HWND v20; // rax
  __int64 v21; // rdi
  __int64 KeyFocusedElement; // rax
  HWND v23; // rax
  DirectUI::Element *v24; // rcx
  DirectUI::Element *v26; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v27; // [rsp+28h] [rbp-50h] BYREF
  UINT Msg; // [rsp+30h] [rbp-48h]
  __int64 v29; // [rsp+38h] [rbp-40h]
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF
  RECT v31; // [rsp+50h] [rbp-28h] BYREF

  v29 = -2LL;
  Msg = a3;
  v7 = a1;
  v8 = 0LL;
  if ( a3 == 6 )
  {
    v24 = *(DirectUI::Element **)(a1 + 560);
    if ( v24 )
      DirectUI::Element::SetWindowActive(v24, a4 != 0);
    return DefWindowProcW(a2, Msg, a4, lParam);
  }
  if ( a3 == 7 )
  {
    v21 = *(_QWORD *)(a1 + 560);
    if ( v21
      && (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 360LL))(*(_QWORD *)(a1 + 560))
      && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 560) + 424LL))(*(_QWORD *)(v7 + 560)) )
    {
      KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
      if ( KeyFocusedElement )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 168LL))(KeyFocusedElement);
      }
      else if ( !*(_BYTE *)(v7 + 1139) )
      {
        v23 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 560) + 360LL))(*(_QWORD *)(v7 + 560));
        SetFocus(v23);
      }
    }
    return DefWindowProcW(a2, Msg, a4, lParam);
  }
  if ( a3 == 16 )
    goto LABEL_17;
  if ( a3 == 26 )
  {
    if ( !sub_18028D550(26, (const WCHAR *)lParam) )
      return DefWindowProcW(a2, Msg, a4, lParam);
    v19 = *(_QWORD *)(v7 + 560);
    if ( v19 )
    {
      v20 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 360LL))(*(_QWORD *)(v7 + 560));
      SendMessageW(v20, 0x1Au, a4, lParam);
    }
  }
  else
  {
    if ( a3 == 70 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1)
        && (*(_BYTE *)(lParam + 32) & 4) == 0
        && (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v7 + 192LL))(v7, &v26) >= 0 )
      {
        *(_QWORD *)(lParam + 8) = v26;
      }
      return DefWindowProcW(a2, Msg, a4, lParam);
    }
    if ( a3 == 71 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) )
      {
        if ( (*(_BYTE *)(lParam + 32) & 3) != 3 )
        {
          GetClientRect(a2, &Rect);
          MapWindowPoints(a2, 0LL, (LPPOINT)&Rect, 2u);
          v13 = Rect.right - Rect.left;
          v14 = Rect.bottom - Rect.top;
          if ( *(_QWORD *)(v7 + 296) && *(_QWORD *)(v7 + 680) )
          {
            sub_180455DD8((__int64 *)v7, (int *)&v26);
            v15 = v13 < (int)v26;
            v16 = v15 != *(_DWORD *)(v7 + 1272);
            *(_DWORD *)(v7 + 1272) = v15;
            sub_1804603C8(v7, v16, v13);
          }
          if ( *(_QWORD *)(v7 + 560) )
          {
            if ( (GetWindowLongPtrW(*(HWND *)(v7 + 688), -16) & 0x20000000) == 0 )
            {
              v26 = *(DirectUI::Element **)(v7 + 560);
              v27 = 0;
              DirectUI::Element::StartDefer(v26, &v27);
              DirectUI::Element::SetWidth(*(DirectUI::Element **)(v7 + 560), v13);
              DirectUI::Element::SetHeight(*(DirectUI::Element **)(v7 + 560), v14);
              if ( v27 )
              {
                DirectUI::Element::EndDefer(v26, v27);
                v27 = 0;
              }
            }
          }
          sub_180581410(*(_QWORD *)(v7 + 688), &Rect);
          v17 = *(_QWORD *)(v7 + 768);
          if ( v17 )
            (*(void (__fastcall **)(_QWORD, tagRECT *))(*(_QWORD *)v17 + 40LL))(*(_QWORD *)(v7 + 768), &Rect);
          if ( *(_BYTE *)(v7 + 1140) )
          {
            if ( !*(_QWORD *)(v7 + 560) )
              return DefWindowProcW(a2, Msg, a4, lParam);
            v18 = *(_QWORD *)(v7 + 848);
            if ( v18
              && (*(int (__fastcall **)(_QWORD, RECT *, DirectUI::Element **))(*(_QWORD *)v18 + 40LL))(
                   *(_QWORD *)(v7 + 848),
                   &v31,
                   &v26) >= 0 )
            {
              sub_1804604E8(v7, &v31, (int)v26);
            }
          }
        }
        if ( *(_QWORD *)(v7 + 560) )
          sub_180460270(v7);
      }
      return DefWindowProcW(a2, Msg, a4, lParam);
    }
    if ( a3 != 273 )
    {
      if ( a3 != 275 )
      {
        if ( a3 == 624 )
        {
          if ( (lParam & 1) != 0 )
            KillTimer(a2, 0x7D1uLL);
          else
            SetTimer(a2, 0x7D1uLL, 0x1B7740u, 0LL);
        }
        return DefWindowProcW(a2, Msg, a4, lParam);
      }
      if ( a4 == 2000 )
      {
        KillTimer(a2, 0x7D0uLL);
        sub_18045EDA0(v7);
        return v8;
      }
      if ( a4 == 2001 )
      {
        KillTimer(a2, 0x7D1uLL);
        a1 = v7;
LABEL_17:
        sub_180459D90(a1);
        return v8;
      }
      return DefWindowProcW(a2, Msg, a4, lParam);
    }
    switch ( (unsigned __int16)a4 )
    {
      case 1u:
        if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 88) + 32LL))(a1 + 88) )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v7 + 88) + 24LL))(v7 + 88, 0LL);
        break;
      case 2u:
        if ( *(_BYTE *)(a1 + 1130) && (v10 = *(_QWORD *)(a1 + 776)) != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
        }
        else if ( *(_BYTE *)(a1 + 1131) )
        {
          v11 = *(_QWORD *)(a1 + 760);
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
        }
        else
        {
          v12 = *(_QWORD *)(a1 + 408);
          if ( v12 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
        }
        break;
      case 3u:
        if ( !*(_BYTE *)(a1 + 1130) && !*(_BYTE *)(a1 + 1131) )
        {
          v9 = *(_QWORD *)(a1 + 408);
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9);
        }
        break;
      default:
        return DefWindowProcW(a2, Msg, a4, lParam);
    }
  }
  return v8;
}
