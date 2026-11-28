/*
 * XREFs of ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180324594
 * Callers:
 *     ?s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180324850 (-s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x1800A0CF0 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18032447C (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_Timeout@CUserNotification@@AEAAXXZ @ 0x180324554 (-_Timeout@CUserNotification@@AEAAXXZ.c)
 */

LRESULT __fastcall CUserNotification::_WndProc(CUserNotification *this, UINT a2, UINT_PTR a3, LPARAM a4)
{
  __int64 v4; // rdi
  int v8; // eax
  IUnknown *v9; // rcx
  int v10; // r14d
  int v11; // eax
  UINT_PTR v12; // rdx
  UINT v13; // r8d
  int v14; // esi
  int v15; // esi
  int v16; // esi
  __int64 v17; // rcx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-408h] BYREF
  tagPOINT Point; // [rsp+3F0h] [rbp-38h] BYREF

  v4 = 0LL;
  switch ( a2 )
  {
    case 0x11u:
      *((_DWORD *)this + 13) = -2147023673;
      PostMessageW(*((HWND *)this + 3), 0x113u, 2uLL, 0LL);
      return 1LL;
    case 0x82u:
      SetWindowLongPtrW(*((HWND *)this + 3), 0, 0LL);
      *((_QWORD *)this + 3) = 0LL;
      if ( *((_DWORD *)this + 21) )
        PostQuitMessage(0);
      break;
    case 0x113u:
      KillTimer(*((HWND *)this + 3), a3);
      if ( a3 > 4 )
        return v4;
      v14 = a3 - 1;
      if ( !v14 )
      {
        CUserNotification::_SyncInfo(this);
        return v4;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        Data.hWnd = (HWND)*((_QWORD *)this + 3);
        Data.cbSize = 976;
        memset_0(&Data.uID, 0, 0x3C0uLL);
        Shell_NotifyIconW(2u, &Data);
        DestroyWindow(*((HWND *)this + 3));
        return v4;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 != 1 )
          return v4;
        goto LABEL_34;
      }
      if ( *((_DWORD *)this + 20)
        || (v17 = *((_QWORD *)this + 8)) != 0 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17) )
      {
        v13 = *((_DWORD *)this + 14);
        v12 = 3LL;
        goto LABEL_28;
      }
      *((_DWORD *)this + 13) = 1;
LABEL_27:
      v12 = 2LL;
      v13 = 250;
LABEL_28:
      SetTimer(*((HWND *)this + 3), v12, v13, 0LL);
      return v4;
    case 0x464u:
      if ( a4 >= 123 && a4 <= 1029 )
      {
        if ( (_DWORD)a4 != 123 && (_DWORD)a4 != 514 )
        {
          if ( (_DWORD)a4 != 1028 )
          {
            if ( (_DWORD)a4 != 1029 )
              return v4;
            if ( !*((_QWORD *)this + 9) )
              goto LABEL_15;
            *((_DWORD *)this + 20) = 1;
            GetCursorPos(&Point);
            CoAllowSetForegroundWindow(*((IUnknown **)this + 9), 0LL);
            v8 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 24LL))(
                   *((_QWORD *)this + 9),
                   &Point);
            *((_DWORD *)this + 20) = 0;
            if ( !v8 )
              return v4;
            if ( v8 == 1 )
LABEL_15:
              v8 = 0;
            *((_DWORD *)this + 13) = v8;
            goto LABEL_27;
          }
LABEL_34:
          CUserNotification::_Timeout(this);
          return v4;
        }
        v9 = (IUnknown *)*((_QWORD *)this + 9);
        v10 = 1;
        if ( !v9 )
        {
LABEL_25:
          v10 = 0;
LABEL_26:
          *((_DWORD *)this + 13) = v10;
          goto LABEL_27;
        }
        *((_DWORD *)this + 20) = 1;
        CoAllowSetForegroundWindow(v9, 0LL);
        Point.x = (__int16)a3;
        Point.y = SWORD1(a3);
        if ( a4 == 123 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 40LL))(
                  *((_QWORD *)this + 9),
                  &Point);
        }
        else
        {
          if ( a4 != 514 )
            goto LABEL_23;
          v11 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 32LL))(
                  *((_QWORD *)this + 9),
                  &Point);
        }
        v10 = v11;
LABEL_23:
        *((_DWORD *)this + 20) = 0;
        if ( !v10 )
          return v4;
        if ( v10 != 1 )
          goto LABEL_26;
        goto LABEL_25;
      }
      break;
    default:
      return DefWindowProcW(*((HWND *)this + 3), a2, a3, a4);
  }
  return v4;
}
