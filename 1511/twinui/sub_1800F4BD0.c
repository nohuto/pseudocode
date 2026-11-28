/*
 * XREFs of sub_1800F4BD0 @ 0x1800F4BD0
 * Callers:
 *     sub_1800F4890 @ 0x1800F4890 (sub_1800F4890.c)
 *     sub_1802809A0 @ 0x1802809A0 (sub_1802809A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180025784 @ 0x180025784 (sub_180025784.c)
 *     sub_180025880 @ 0x180025880 (sub_180025880.c)
 *     sub_180027040 @ 0x180027040 (sub_180027040.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE9AC @ 0x1801DE9AC (sub_1801DE9AC.c)
 *     sub_1801DEA74 @ 0x1801DEA74 (sub_1801DEA74.c)
 *     sub_1801DEAE8 @ 0x1801DEAE8 (sub_1801DEAE8.c)
 *     sub_180280CBC @ 0x180280CBC (sub_180280CBC.c)
 *     sub_180280D3C @ 0x180280D3C (sub_180280D3C.c)
 *     sub_180280DE4 @ 0x180280DE4 (sub_180280DE4.c)
 *     sub_180280E20 @ 0x180280E20 (sub_180280E20.c)
 *     sub_180280EBC @ 0x180280EBC (sub_180280EBC.c)
 *     sub_180280FE0 @ 0x180280FE0 (sub_180280FE0.c)
 *     sub_1802810E4 @ 0x1802810E4 (sub_1802810E4.c)
 *     sub_180281328 @ 0x180281328 (sub_180281328.c)
 *     sub_180281418 @ 0x180281418 (sub_180281418.c)
 *     sub_180281668 @ 0x180281668 (sub_180281668.c)
 *     sub_180281788 @ 0x180281788 (sub_180281788.c)
 *     sub_1802819FC @ 0x1802819FC (sub_1802819FC.c)
 */

LRESULT __fastcall sub_1800F4BD0(__int64 a1, UINT a2, WPARAM a3, const WCHAR *a4, bool a5)
{
  __int64 v5; // r15
  unsigned __int64 v6; // rbx
  bool v10; // r14
  __int64 v11; // rbx
  bool v12; // al
  void *v13; // rcx
  UINT v15; // eax
  IMAGE_DOS_HEADER *v16; // rdx
  HDC hdc; // rbx
  __int64 (__fastcall *v18)(__int64, __int64); // r14
  __int64 v19; // r8
  unsigned int v20; // edi
  HWND v21; // rcx
  unsigned int v22; // r14d
  bool v23; // di
  __int64 v24; // rsi
  unsigned int v25; // edi
  int v26; // eax
  unsigned __int64 v27; // rbx
  HWND v28; // rcx
  int v29; // ebx
  __int64 v30; // r9
  void *ppvOut; // [rsp+30h] [rbp-81h] BYREF
  const WCHAR *v32; // [rsp+38h] [rbp-79h]
  tagPOINT Point; // [rsp+40h] [rbp-71h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+50h] [rbp-61h] BYREF
  tagRECT rect; // [rsp+A0h] [rbp-11h] BYREF

  v5 = 0LL;
  v6 = (unsigned __int64)a4;
  v32 = a4;
  if ( a2 == 275 )
  {
    if ( a3 == *(_QWORD *)(a1 + 168) )
    {
      v10 = (GetAsyncKeyState(1) & 1) != 0 || (GetAsyncKeyState(2) & 1) != 0 || (GetAsyncKeyState(4) & 1) != 0;
      if ( GetPhysicalCursorPos(&Point) )
      {
        v11 = (__int64)Point;
        *(_QWORD *)&rect.left = 0LL;
        v12 = *(_DWORD *)(a1 + 192) != Point.x || *(_DWORD *)(a1 + 196) != Point.y;
        v13 = *(void **)(a1 + 96);
        *(tagPOINT *)(a1 + 192) = Point;
        ppvOut = v13;
        if ( v13 )
        {
          if ( v10 )
          {
            (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 48LL))(ppvOut, v11);
          }
          else if ( v12 || rect.top )
          {
            v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL);
            if ( v18 == sub_180027040 )
              sub_180027040((__int64)v13, v11);
            else
              ((void (__fastcall *)(void *, __int64, _QWORD))v18)(ppvOut, v11, 0LL);
          }
        }
        else if ( *(_BYTE *)(a1 + 150) && v12 && !*(_BYTE *)(a1 + 152) && !sub_180025880(a1, (tagPOINT)v11) )
        {
          ppvOut = 0LL;
          if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), (__int64 *)&ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 80LL))(ppvOut, a1 + 16);
            sub_1801DE9AC(a1, 0LL);
          }
          sub_180008184((__int64 *)&ppvOut);
        }
        v6 = (unsigned __int64)v32;
      }
    }
    else if ( a3 == *(_QWORD *)(a1 + 176) )
    {
      sub_1802819FC(a1, 0LL, 0LL);
    }
    goto LABEL_16;
  }
  if ( a2 >= 0x22 && a2 < 0x113 )
    goto LABEL_21;
  if ( a2 <= 0x200 )
  {
    if ( a2 == 512 )
    {
      if ( (unsigned int)sub_180280DE4() && (*(_BYTE *)(a1 + 144) || (a3 & 0x13) == 0) )
      {
        LOBYTE(v19) = 1;
        LODWORD(ppvOut) = (__int16)v6;
        HIDWORD(ppvOut) = SWORD1(v6);
        sub_1802810E4(a1, ppvOut, v19, a5);
      }
    }
    else
    {
      switch ( a2 )
      {
        case 1u:
          SetLayeredWindowAttributes(*(HWND *)(a1 + 136), 0, 1u, 2u);
          SetPropW(*(HWND *)(a1 + 136), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
          RegisterDragDrop(*(HWND *)(a1 + 136), (LPDROPTARGET)(a1 + 32));
          goto LABEL_16;
        case 2u:
          if ( *(_QWORD *)(a1 + 168) )
            sub_1801DE9AC(a1, 0LL);
          RevokeDragDrop(*(HWND *)(a1 + 136));
          goto LABEL_16;
        case 5u:
          if ( IsIconic(*(HWND *)(a1 + 136)) )
            ShowWindow(*(HWND *)(a1 + 136), 4);
          goto LABEL_16;
        case 0xFu:
          goto LABEL_34;
        case 0x14u:
          v5 = 1LL;
          break;
        case 0x1Au:
          if ( !*(_DWORD *)(a1 + 128) && a4 && CompareStringOrdinal(a4, -1, L"SettingsCacheChangeMessage", -1, 1) == 2 )
          {
            ppvOut = 0LL;
            sub_180008184((__int64 *)&ppvOut);
            if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF230, &stru_1805EEC90, &ppvOut) >= 0 )
            {
              (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0LL);
              v6 = (unsigned __int64)v32;
            }
            sub_180008184((__int64 *)&ppvOut);
          }
          goto LABEL_16;
        case 0x21u:
          v5 = 3LL;
          break;
        default:
          goto LABEL_21;
      }
    }
    return v5;
  }
  if ( a2 > 0x318 )
  {
LABEL_21:
    if ( a2 != dword_18075FF2C )
    {
LABEL_16:
      if ( !a5 )
        return DefWindowProcW(*(HWND *)(a1 + 136), a2, a3, v6);
      return v5;
    }
    GetPhysicalCursorPos((LPPOINT)&ppvOut);
    if ( *(HWND *)(a1 + 136) != WindowFromPhysicalPoint((POINT)ppvOut) && GetCapture() != *(HWND *)(a1 + 136) )
      sub_180025784(a1);
  }
  else if ( a2 == 792 )
  {
LABEL_34:
    if ( a3 )
    {
      sub_1801DEA74(a1, a3);
    }
    else
    {
      BeginPaint(*(HWND *)(a1 + 136), &Paint);
      hdc = Paint.hdc;
      if ( GetClipBox(Paint.hdc, &rect) == 1 )
        GetClientRect(*(HWND *)(a1 + 136), &rect);
      api_ms_win_shlwapi_ie_l1_1_0_197(hdc, &rect, 0LL);
      EndPaint(*(HWND *)(a1 + 136), &Paint);
    }
  }
  else
  {
    v15 = a2 - 513;
    v16 = &_ImageBase;
    switch ( v15 )
    {
      case 0u:
        LODWORD(ppvOut) = (__int16)a4;
        HIDWORD(ppvOut) = SWORD1(a4);
        if ( (unsigned int)sub_180280DE4() )
        {
          if ( a5 && *(_DWORD *)(a1 + 128) <= 1u )
          {
            LOBYTE(v30) = 1;
            sub_180281418(a1, 1LL, ppvOut, v30);
            ppvOut = 0LL;
            if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), (__int64 *)&ppvOut) >= 0 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, a1 + 16);
LABEL_86:
            sub_180280D3C(a1);
            sub_180008184((__int64 *)&ppvOut);
          }
          else
          {
            sub_180280EBC(a1, ppvOut);
          }
        }
        else
        {
          sub_1802810E4(a1, ppvOut, 0LL, a5);
        }
        break;
      case 1u:
        if ( (unsigned int)sub_180280DE4() )
        {
          LODWORD(ppvOut) = (__int16)v6;
          HIDWORD(ppvOut) = SWORD1(v6);
          sub_180281328(a1, ppvOut);
        }
        return v5;
      case 0x14u:
        if ( *(_BYTE *)(a1 + 144) )
        {
          if ( *(_QWORD *)(a1 + 96) )
          {
            ppvOut = 0LL;
            if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), (__int64 *)&ppvOut) >= 0 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 96LL))(ppvOut, a1 + 16);
            sub_180008184((__int64 *)&ppvOut);
          }
          sub_180280CBC(a1);
        }
        return v5;
      case 0x3Cu:
        LOBYTE(v16) = 1;
        sub_1802819FC(a1, v16, (unsigned __int16)a4);
        goto LABEL_16;
      case 0x40u:
      case 0x41u:
      case 0x42u:
      case 0x48u:
      case 0x49u:
      case 0x4Au:
      case 0x4Cu:
      case 0x4Du:
      case 0x4Eu:
        if ( !(unsigned int)sub_180280E20(a1, (unsigned __int16)a3) )
          goto LABEL_16;
        return v5;
      case 0x44u:
        v25 = (unsigned __int16)a3;
        if ( !(unsigned int)sub_180280E20(a1, (unsigned __int16)a3) || (unsigned int)sub_1801DEAE8(a1, 0LL) != -1 )
          goto LABEL_16;
        v26 = (__int16)v6;
        v27 = v6 >> 16;
        HIDWORD(ppvOut) = (__int16)v27;
        LODWORD(ppvOut) = v26;
        if ( *(_DWORD *)(a1 + 192) != v26 || *(_DWORD *)(a1 + 196) != (__int16)v27 )
        {
          v28 = *(HWND *)(a1 + 136);
          *(_QWORD *)(a1 + 192) = ppvOut;
          ScreenToClient(v28, (LPPOINT)&ppvOut);
          v29 = *(unsigned __int8 *)(a1 + 146);
          sub_180281788(a1, v25, ppvOut);
          if ( *(_DWORD *)(a1 + 128) == 2 && !v29 && *(_BYTE *)(a1 + 146) && *(_QWORD *)(a1 + 80) )
            DwmShowContact(v25, 0LL);
        }
        return v5;
      case 0x45u:
        v22 = (unsigned __int16)a3;
        if ( !(unsigned int)sub_180280E20(a1, (unsigned __int16)a3) || (unsigned int)sub_1801DEAE8(a1, 0LL) != -1 )
          goto LABEL_16;
        v23 = a5;
        LODWORD(ppvOut) = (__int16)v6;
        HIDWORD(ppvOut) = SWORD1(v6);
        *(_DWORD *)(a1 + 196) = 0x80000000;
        *(_DWORD *)(a1 + 192) = 0x80000000;
        if ( !a5 )
        {
          v24 = *(_QWORD *)(a1 + 104);
          if ( v24 )
            v23 = (*(unsigned __int8 (__fastcall **)(_QWORD, void *))(*(_QWORD *)v24 + 40LL))(
                    *(_QWORD *)(a1 + 104),
                    ppvOut) != 0;
        }
        ScreenToClient(*(HWND *)(a1 + 136), (LPPOINT)&ppvOut);
        sub_180281418(a1, v22, ppvOut, v23);
        if ( *(_BYTE *)(a1 + 145) && *(_QWORD *)(a1 + 80) && *(_DWORD *)(a1 + 128) <= 1u )
          DwmShowContact(v22, 0LL);
        return v5;
      case 0x46u:
        v20 = (unsigned __int16)a3;
        if ( !(unsigned int)sub_180280E20(a1, (unsigned __int16)a3) || (unsigned int)sub_1801DEAE8(a1, 0LL) != -1 )
          goto LABEL_16;
        v21 = *(HWND *)(a1 + 136);
        LODWORD(ppvOut) = (__int16)v6;
        HIDWORD(ppvOut) = SWORD1(v6);
        ScreenToClient(v21, (LPPOINT)&ppvOut);
        sub_180281668(a1, v20, ppvOut);
        return v5;
      case 0x4Bu:
        if ( !*(_BYTE *)(a1 + 145) )
          return v5;
        ppvOut = 0LL;
        if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), (__int64 *)&ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, a1 + 16);
        goto LABEL_86;
      case 0xA0u:
        LODWORD(ppvOut) = (__int16)a4;
        HIDWORD(ppvOut) = SWORD1(a4);
        sub_180280FE0(a1, ppvOut);
        goto LABEL_16;
      case 0xA2u:
        sub_180025784(a1);
        goto LABEL_16;
      case 0xCBu:
        return 65537LL;
      default:
        goto LABEL_21;
    }
  }
  return v5;
}
