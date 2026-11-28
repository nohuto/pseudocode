/*
 * XREFs of ?GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18002DBC0
 * Callers:
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002DEF4 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x18002DDC4 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

int __fastcall CUICommand::GetTitle(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  __int64 v3; // rbx
  int SelectionStateFromItemArray; // eax
  int v6; // ecx
  unsigned __int64 v7; // rcx
  unsigned int v8; // r8d

  v3 = *((_QWORD *)this - 4);
  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a2);
  v6 = SelectionStateFromItemArray;
  if ( SelectionStateFromItemArray == 2 && !*(_DWORD *)(v3 + 16)
    || SelectionStateFromItemArray == 3 && !*(_DWORD *)(v3 + 20)
    || SelectionStateFromItemArray == 4 && !*(_DWORD *)(v3 + 24)
    || SelectionStateFromItemArray == 5 && !*(_DWORD *)(v3 + 28) )
  {
    v6 = 1;
  }
  v7 = (unsigned int)(v6 - 2);
  if ( !(_DWORD)v7 )
  {
    v8 = *(_DWORD *)(v3 + 16);
    return CWVTASKITEM::_get_String(
             (CWVTASKITEM *)v7,
             (const struct tagWVTASKITEM *)v3,
             v8,
             a3,
             0x104u,
             0,
             SIID_DOCNOASSOC);
  }
  v7 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v7 )
  {
    v8 = *(_DWORD *)(v3 + 20);
    return CWVTASKITEM::_get_String(
             (CWVTASKITEM *)v7,
             (const struct tagWVTASKITEM *)v3,
             v8,
             a3,
             0x104u,
             0,
             SIID_DOCNOASSOC);
  }
  v7 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v7 )
  {
    v8 = *(_DWORD *)(v3 + 24);
    return CWVTASKITEM::_get_String(
             (CWVTASKITEM *)v7,
             (const struct tagWVTASKITEM *)v3,
             v8,
             a3,
             0x104u,
             0,
             SIID_DOCNOASSOC);
  }
  if ( (_DWORD)v7 == 1 )
  {
    v8 = *(_DWORD *)(v3 + 28);
    return CWVTASKITEM::_get_String(
             (CWVTASKITEM *)v7,
             (const struct tagWVTASKITEM *)v3,
             v8,
             a3,
             0x104u,
             0,
             SIID_DOCNOASSOC);
  }
  *a3 = 0LL;
  return -2147467263;
}
