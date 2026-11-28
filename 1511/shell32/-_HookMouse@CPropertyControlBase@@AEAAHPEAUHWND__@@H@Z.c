/*
 * XREFs of ?_HookMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@H@Z @ 0x180469B0C
 * Callers:
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x180468A3C (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPropertyControlBase::_HookMouse(CPropertyControlBase *this, HWND a2, unsigned int a3)
{
  CPropertyControlBase *v6; // r14
  HINSTANCE v7; // r8
  CPropertyControlBase *v8; // r15

  v6 = 0LL;
  AcquireSRWLockExclusive(&CPropertyControlBase::s_srwMouseHookLock);
  if ( !a3 )
  {
LABEL_5:
    if ( CPropertyControlBase::s_hControlMouseHook )
    {
      if ( !a3 && CPropertyControlBase::s_pHookedControl != this )
        goto LABEL_14;
      UnhookWindowsHookEx(CPropertyControlBase::s_hControlMouseHook);
      CPropertyControlBase::s_hControlMouseHook = 0LL;
      *((_QWORD *)this + 39) = 0LL;
      v6 = CPropertyControlBase::s_pHookedControl;
      CPropertyControlBase::s_pHookedControl = 0LL;
    }
    goto LABEL_9;
  }
  if ( CPropertyControlBase::s_hControlMouseHook )
  {
    if ( CPropertyControlBase::s_pHookedControl == this && *((HWND *)this + 39) == a2 )
      goto LABEL_14;
    goto LABEL_5;
  }
LABEL_9:
  if ( a3 )
  {
    CPropertyControlBase::s_pHookedControl = this;
    (*(void (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 8LL))(this);
    v7 = g_hinst;
    *((_QWORD *)this + 39) = a2;
    CPropertyControlBase::s_hControlMouseHook = SetWindowsHookExW(7, CPropertyControlBase::s_MouseProc, v7, 0);
    if ( !CPropertyControlBase::s_hControlMouseHook )
    {
      v8 = CPropertyControlBase::s_pHookedControl;
      a3 = 0;
      CPropertyControlBase::s_pHookedControl = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)v8 + 16LL))(v8);
      *((_QWORD *)this + 39) = 0LL;
    }
  }
LABEL_14:
  ReleaseSRWLockExclusive(&CPropertyControlBase::s_srwMouseHookLock);
  if ( v6 )
    (*(void (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)v6 + 16LL))(v6);
  return a3;
}
