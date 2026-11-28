/*
 * XREFs of ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180267D90
 * Callers:
 *     SHDoDragDrop @ 0x18026AB30 (SHDoDragDrop.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x1800CB05C (IDLData_InitializeClipboardFormats.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021DC70 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     GetDragImageMsg @ 0x1802447B0 (GetDragImageMsg.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1802677DC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x180268BB8 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180269470 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x180269A10 (-_GetUsingDefaultDragImageCF@@YAGXZ.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x180269F40 (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 */

__int64 __fastcall CDragDropHelper::InitializeFromWindow(
        CDragDropHelper *this,
        HWND hWnd,
        struct tagPOINT *a3,
        struct IDataObject *a4)
{
  struct IDataObject *v8; // rdx
  struct SHDRAGIMAGE *v9; // rdi
  UINT DragImageMsg; // eax
  unsigned __int16 UsingDefaultDragImageCF; // ax

  if ( !a4 )
    return 2147942487LL;
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  if ( hWnd )
  {
    if ( GetDragImageMsg() )
    {
      v9 = (struct SHDRAGIMAGE *)((char *)this + 72);
      DragImageMsg = GetDragImageMsg();
      if ( SendMessageW(hWnd, DragImageMsg, 0LL, (LPARAM)this + 72) )
        goto LABEL_8;
    }
  }
  v9 = (struct SHDRAGIMAGE *)((char *)this + 72);
  if ( (int)CDragDropHelper::_CreateDefaultDragImage(this, v8, (struct SHDRAGIMAGE *)((char *)this + 72)) >= 0 )
  {
    UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
    DataObj_SetDWORDOpt(a4, UsingDefaultDragImageCF, 1);
    *((_DWORD *)this + 46) = 1;
LABEL_8:
    if ( (int)CDragDropHelper::_SetLayeredDragging(this, v9) >= 0 )
      CDragDropHelper::_SaveToDataObject(this, a4);
  }
  *((_DWORD *)this + 51) = 0;
  return 0LL;
}
