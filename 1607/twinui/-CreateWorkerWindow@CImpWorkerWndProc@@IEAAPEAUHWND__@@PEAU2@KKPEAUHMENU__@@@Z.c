/*
 * XREFs of ?CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z @ 0x1801398AC
 * Callers:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18002D100 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x18013980C (-RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z.c)
 * Callees:
 *     ?OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ @ 0x180288D18 (-OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ.c)
 */

HWND __fastcall CImpWorkerWndProc::CreateWorkerWindow(CImpWorkerWndProc *this, HWND a2)
{
  HWND result; // rax
  __int64 v4; // rax

  result = (HWND)*((_QWORD *)this + 1);
  if ( !result )
  {
    if ( *((_BYTE *)this + 16) )
    {
      if ( *((_QWORD *)this + 4) && *((_QWORD *)this + 3) )
      {
        v4 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
        *((_QWORD *)this + 1) = v4;
        if ( v4 )
          CImpWorkerWndProc::OnWindowCreated(this);
      }
    }
    else
    {
      *((_QWORD *)this + 1) = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
    }
    return (HWND)*((_QWORD *)this + 1);
  }
  return result;
}
