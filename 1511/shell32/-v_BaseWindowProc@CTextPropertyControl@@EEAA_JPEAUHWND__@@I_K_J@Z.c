/*
 * XREFs of ?v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18032BDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTextPropertyControl::v_BaseWindowProc(
        CTextPropertyControl *this,
        HWND a2,
        UINT a3,
        unsigned int a4,
        HWND hWnd)
{
  unsigned int v9; // r14d

  if ( a3 == 273 && a4 == 50331904 )
  {
    v9 = 0;
    if ( *((_QWORD *)this + 10) )
    {
      LOBYTE(v9) = GetWindowTextLengthW(hWnd) == 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10), v9);
    }
  }
  return CPropertyControlBase::v_BaseWindowProc(this, a2, a3, a4, (LPARAM)hWnd);
}
