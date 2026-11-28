/*
 * XREFs of ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802C62F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x1802C7D80 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x1802C7E04 (-_GetDragWindowCF@@YAGXZ.c)
 */

__int64 __fastcall CDropSource::GiveFeedback(struct IDataObject **this, char a2)
{
  unsigned int v4; // esi
  unsigned __int16 IsShowingLayeredCF; // ax
  HCURSOR CursorW; // rax
  int v7; // edi
  int v8; // ebx
  int v9; // ebx
  unsigned __int16 DragWindowCF; // ax
  unsigned int DWORD; // eax

  v4 = 262402;
  if ( IsAppThemed() )
  {
    IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
    if ( (unsigned int)DataObj_GetDWORD(this[2], IsShowingLayeredCF, 0) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      SetCursor(CursorW);
      v7 = 2;
      v8 = a2 & 7;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 3 )
            v7 = 4;
        }
        else
        {
          v7 = 3;
        }
      }
      else
      {
        v7 = 1;
      }
      DragWindowCF = _GetDragWindowCF();
      DWORD = DataObj_GetDWORD(this[2], DragWindowCF, 0);
      if ( DWORD )
      {
        SendMessageW((HWND)DWORD, 0x402u, v7, 0LL);
        return 0;
      }
    }
  }
  return v4;
}
