/*
 * XREFs of ?get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18013D4B8
 * Callers:
 *     ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x18013D2A0 (-get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWVTASKITEM::get_State(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        int *a6)
{
  unsigned int v9; // ebx
  int SelectionStateFromItemArray; // eax
  unsigned int (__fastcall *v11)(struct IUnknown *, struct IShellItemArray *, _QWORD, int *); // rdi

  v9 = 0;
  *a6 = 2;
  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a4);
  if ( SelectionStateFromItemArray == 2 && !*((_DWORD *)a2 + 4)
    || SelectionStateFromItemArray == 3 && !*((_DWORD *)a2 + 5)
    || SelectionStateFromItemArray == 4 && !*((_DWORD *)a2 + 6) )
  {
    goto LABEL_10;
  }
  if ( SelectionStateFromItemArray != 5 )
    goto LABEL_6;
  if ( !*((_DWORD *)a2 + 7) )
  {
LABEL_10:
    SelectionStateFromItemArray = 1;
LABEL_6:
    if ( SelectionStateFromItemArray == 1 )
      return v9;
  }
  v11 = (unsigned int (__fastcall *)(struct IUnknown *, struct IShellItemArray *, _QWORD, int *))*((_QWORD *)a2 + 5);
  if ( v11 )
    return v11(a3, a4, a5, a6);
  else
    *a6 = 0;
  return v9;
}
