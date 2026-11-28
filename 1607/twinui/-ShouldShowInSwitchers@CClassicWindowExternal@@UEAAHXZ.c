/*
 * XREFs of ?ShouldShowInSwitchers@CClassicWindowExternal@@UEAAHXZ @ 0x1800EAAA0
 * Callers:
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D3B0 (-GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CClassicWindowExternal::ShouldShowInSwitchers(CClassicWindowExternal *this)
{
  _BYTE *v2; // rcx
  unsigned int v3; // ebx
  unsigned __int8 (*v4)(void); // rax

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = (_BYTE *)*((_QWORD *)this + 6);
  v3 = 0;
  v4 = *(unsigned __int8 (**)(void))(*(_QWORD *)v2 + 128LL);
  if ( (char *)v4 != (char *)CClassicWindow::ShouldShowInSwitchers )
  {
    if ( !v4() )
      goto LABEL_5;
    goto LABEL_4;
  }
  if ( (v2[72] & 3) != 0 && (v2[72] & 8) == 0 )
LABEL_4:
    v3 = 1;
LABEL_5:
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v3;
}
