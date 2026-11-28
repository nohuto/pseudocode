/*
 * XREFs of ?GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800E9CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1800E9EB0 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

int __fastcall CUICommand::GetIcon(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CWVTASKITEM::_get_String(
           this,
           *((const struct tagWVTASKITEM **)this - 4),
           *(_DWORD *)(*((_QWORD *)this - 4) + 36LL),
           a3,
           0,
           1,
           *(enum SHSTOCKICONID *)(*((_QWORD *)this - 4) + 56LL));
}
