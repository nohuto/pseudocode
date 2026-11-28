/*
 * XREFs of ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18032BCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z @ 0x18032AD6C (-_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18046872C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046A8F0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_BaseWindowProc(
        HWND *this,
        HFONT a2,
        UINT a3,
        unsigned int a4,
        struct tagNMHDR *lParam)
{
  int v5; // r15d
  HWND v8; // rbx
  __int64 v10; // r14
  HFONT Font; // rax
  HWND v12; // r12

  v5 = 0;
  v8 = (HWND)a2;
  v10 = 1LL;
  if ( a3 == 48 )
  {
LABEL_4:
    Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, a2);
    SendMessageW(this[42], 0x30u, (WPARAM)Font, 0LL);
    v12 = this[46];
    this[46] = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v12 + 16LL))(v12);
      v8 = (HWND)a2;
      goto LABEL_6;
    }
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, v8, a3, a4, (LPARAM)lParam);
  }
  if ( a3 != 78 )
  {
    if ( a3 != 794 )
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, v8, a3, a4, (LPARAM)lParam);
    goto LABEL_4;
  }
  if ( !lParam || lParam->hwndFrom != this[42] )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, v8, a3, a4, (LPARAM)lParam);
  v5 = CHyperlinkPropertyControl::_OnNotify((CHyperlinkPropertyControl *)this, lParam);
LABEL_6:
  if ( !v5 )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, v8, a3, a4, (LPARAM)lParam);
  return v10;
}
