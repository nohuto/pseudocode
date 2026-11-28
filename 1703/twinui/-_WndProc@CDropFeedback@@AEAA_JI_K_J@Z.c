/*
 * XREFs of ?_WndProc@CDropFeedback@@AEAA_JI_K_J@Z @ 0x18048FCB4
 * Callers:
 *     ?s_WndProc@CDropFeedback@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18048FDA0 (-s_WndProc@CDropFeedback@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CDropFeedback::_WndProc(CDropFeedback *this, __int64 message, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rbx
  IDropFeedbackInputHandler *v6; // rcx
  IDropFeedbackInputHandler *v7; // rcx
  IRawElementProviderSimple *v8; // r9
  IDropFeedbackInputHandler *ptr; // rcx

  v4 = 0LL;
  if ( (_DWORD)message == 6 )
  {
    ptr = this->_spInputHandler.ptr_;
    if ( ptr && !(_WORD)wParam )
      ((void (__fastcall *)(IDropFeedbackInputHandler *, __int64, WPARAM, LPARAM))ptr->OnLoseActivation)(
        ptr,
        message,
        wParam,
        lParam);
  }
  else if ( (_DWORD)message != 16 )
  {
    switch ( (_DWORD)message )
    {
      case 0x14:
        return 1LL;
      case 0x3D:
        if ( (this->_dfif & 4) != 0 && lParam == -25 )
        {
          v8 = this->_spAccessibleObject.ptr_;
          if ( v8 )
            return UiaReturnRawElementProvider(this->_hwnd, wParam, -25LL, v8);
        }
        break;
      case 0x100:
        v7 = this->_spInputHandler.ptr_;
        if ( v7 )
          v7->OnKeyDown(v7, wParam, lParam);
        break;
      case 0x101:
        v6 = this->_spInputHandler.ptr_;
        if ( v6 )
          v6->OnKeyUp(v6, wParam, lParam);
        break;
      default:
        return DefWindowProcW(this->_hwnd, message, wParam, lParam);
    }
  }
  return v4;
}
