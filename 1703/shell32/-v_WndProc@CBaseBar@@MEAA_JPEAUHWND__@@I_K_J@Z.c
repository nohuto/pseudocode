/*
 * XREFs of ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18049EF50
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180493DA0 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z @ 0x18049EC0C (-_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CBaseBar::v_WndProc(CBaseBar *this, HWND a2, UINT a3, HDC a4, _QWORD *lParam)
{
  void (*v9)(void); // rax
  UINT v10; // r8d
  UINT v11; // r8d
  UINT v12; // r8d
  UINT v13; // r8d
  UINT v14; // r8d
  void *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  v16 = 0LL;
  if ( a3 <= 0x7B )
  {
    if ( a3 != 123 )
    {
      switch ( a3 )
      {
        case 1u:
          v9 = *(void (**)(void))(*((_QWORD *)this - 5) + 96LL);
          break;
        case 5u:
          v9 = *(void (**)(void))(*((_QWORD *)this - 5) + 88LL);
          break;
        case 0x14u:
          if ( !*((_QWORD *)this + 11) )
            *((_QWORD *)this + 11) = OpenThemeData(*((HWND *)this + 1), L"Toolbar");
          if ( *((_QWORD *)this + 11) )
          {
            GetClientRect(*((HWND *)this + 1), &Rect);
            DrawThemeBackground(*((HTHEME *)this + 11), a4, 0, 0, &Rect, 0LL);
            return 1LL;
          }
          return v16;
        case 0x15u:
        case 0x1Au:
          goto LABEL_30;
        default:
          if ( a3 > 0x2A )
          {
            if ( a3 > 0x2C )
            {
              if ( a3 == 78 )
                return (*(__int64 (__fastcall **)(char *, __int64, HDC, _QWORD *))(*((_QWORD *)this - 5) + 80LL))(
                         (char *)this - 40,
                         78LL,
                         a4,
                         lParam);
              return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
            }
            goto LABEL_30;
          }
          return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
      }
LABEL_18:
      v9();
      return v16;
    }
    goto LABEL_30;
  }
  v10 = a3 - 273;
  if ( v10 )
  {
    v11 = v10 - 6;
    if ( v11 )
    {
      v12 = v11 - 9;
      if ( v12 )
      {
        v13 = v12 - 497;
        if ( v13 )
        {
          v14 = v13 - 9;
          if ( !v14 )
          {
            v15 = (void *)*((_QWORD *)this + 11);
            if ( v15 )
              CloseThemeData(v15);
            *((_QWORD *)this + 11) = OpenThemeData(*((HWND *)this + 1), L"Toolbar");
            return v16;
          }
          if ( v14 != 230 )
            return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
          *((_DWORD *)this + 17) = 0;
          v9 = *(void (**)(void))(*((_QWORD *)this - 5) + 104LL);
          goto LABEL_18;
        }
      }
    }
LABEL_30:
    CBaseBar::_CheckForwardWinEvent((CBaseBar *)((char *)this - 40), a3, (__int64)a4, lParam, &v16);
    return v16;
  }
  return (*(__int64 (__fastcall **)(char *, __int64, HDC, _QWORD *))(*((_QWORD *)this - 5) + 72LL))(
           (char *)this - 40,
           273LL,
           a4,
           lParam);
}
