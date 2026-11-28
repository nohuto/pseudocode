/*
 * XREFs of ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x18011DF10
 * Callers:
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x180545A34 (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18011F5B0 (-IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 */

_BOOL8 __fastcall CMenuBand::IsWindowOwner(CMenuBand *this, HWND a2)
{
  __int64 v2; // rsi
  CMenuStaticToolbar *v5; // rbx
  __int64 (__fastcall *v6)(CMenuStaticToolbar *__hidden, HWND); // rdi
  _BOOL8 result; // rax

  v2 = *((_QWORD *)this + 11);
  result = 0;
  if ( !v2 || (*(unsigned int (__fastcall **)(_QWORD, HWND))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 11), a2) )
  {
    v5 = (CMenuStaticToolbar *)*((_QWORD *)this + 10);
    if ( !v5 )
      return 1;
    v6 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HWND))(*(_QWORD *)v5 + 32LL);
    if ( v6 == CMenuStaticToolbar::IsWindowOwner ? CMenuStaticToolbar::IsWindowOwner(v5, a2) : (unsigned int)v6(v5, a2) )
      return 1;
  }
  return result;
}
