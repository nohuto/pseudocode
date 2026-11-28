/*
 * XREFs of ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180218D24
 * Callers:
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18021AD90 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180216F58 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180217E88 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180219C20 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 */

LRESULT __fastcall CDragDropHelper::_DragWndProc(struct IDataObject **this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  CLIPFORMAT IsShowingTextCF; // ax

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
