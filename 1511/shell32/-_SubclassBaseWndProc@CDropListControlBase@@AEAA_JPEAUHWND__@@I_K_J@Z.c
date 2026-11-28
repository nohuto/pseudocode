/*
 * XREFs of ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18032B268
 * Callers:
 *     ?s_subclassBaseProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18032B8D0 (-s_subclassBaseProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800BDA24 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800CDA90 (DefSubclassProc.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LRESULT __fastcall CDropListControlBase::_SubclassBaseWndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v9; // rbp
  HWND v10; // rax
  HWND v11; // r14
  LRESULT v12; // rbx

  v9 = 1LL;
  if ( a3 == 2 )
  {
    RemoveWindowSubclass(a2, CDropListControlBase::s_subclassBaseProc, 0x100uLL);
  }
  else
  {
    if ( a3 == 5 )
    {
      v12 = DefSubclassProc(a2, 5u, a4, lParam);
      SendMessageW(this[41], 0x1701u, 0x1EuLL, 0LL);
      return v12;
    }
    if ( a3 == 273 && WORD1(a4) == 9 )
    {
      v10 = *this;
      *((_DWORD *)this + 24) = 1;
      (*((void (__fastcall **)(HWND *))v10 + 8))(this);
      v11 = this[10];
      if ( v11 )
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
    }
  }
  if ( IsWindow(a2) )
    return DefSubclassProc(a2, a3, a4, lParam);
  return v9;
}
