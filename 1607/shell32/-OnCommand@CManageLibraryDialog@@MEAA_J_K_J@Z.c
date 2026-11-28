/*
 * XREFs of ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180434E20
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z @ 0x180434CB8 (-DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804DEF74 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 */

__int64 __fastcall CManageLibraryDialog::OnCommand(CManageLibraryDialog *this, unsigned __int64 a2)
{
  __int64 v2; // rdi
  HWND v4; // rcx
  INT_PTR v5; // rdx

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    v4 = (HWND)*((_QWORD *)this + 80);
    v5 = 2LL;
    goto LABEL_7;
  }
  if ( a2 <= 1 )
  {
    if ( (int)CManageLibraryLocationBase::_OnOK((CManageLibraryDialog *)((char *)this + 248)) < 0 )
      return 1LL;
    v4 = (HWND)*((_QWORD *)this + 80);
    v5 = 1LL;
LABEL_7:
    EndDialog(v4, v5);
    return 1LL;
  }
  return v2;
}
