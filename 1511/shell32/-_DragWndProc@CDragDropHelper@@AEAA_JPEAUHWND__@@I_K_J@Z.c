/*
 * XREFs of ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180268EB8
 * Callers:
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18026A4F0 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1801638F4 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1802677DC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180269664 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 */

LRESULT __fastcall CDragDropHelper::_DragWndProc(struct IDataObject **this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  unsigned __int16 IsShowingTextCF; // ax

  v5 = 0LL;
  if ( a3 != 130 )
  {
    if ( a3 == 275 )
    {
      KillTimer(a2, 1uLL);
      if ( this[20] )
      {
        IsShowingTextCF = _GetDragIsShowingTextCF();
        DataObj_SetDWORDOpt(this[20], IsShowingTextCF, 1);
      }
      *((_DWORD *)this + 47) = 1;
      *((_DWORD *)this + 314) = 1;
    }
    else
    {
      switch ( a3 )
      {
        case 0x401u:
          DestroyWindow(a2);
          return v5;
        case 0x402u:
          if ( *((_DWORD *)this + 42) != (_DWORD)a4 )
          {
            *((_DWORD *)this + 42) = a4;
            *((_DWORD *)this + 314) = 1;
          }
          break;
        case 0x403u:
          break;
        default:
          return DefWindowProcW(a2, a3, a4, lParam);
      }
      if ( *((_DWORD *)this + 314) )
        CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)this);
    }
  }
  return v5;
}
