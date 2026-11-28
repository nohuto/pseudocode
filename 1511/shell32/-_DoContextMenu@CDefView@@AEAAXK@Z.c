/*
 * XREFs of ?_DoContextMenu@CDefView@@AEAAXK@Z @ 0x1802B5178
 * Callers:
 *     ?_OnContextMenu@CDefView@@AEAAX_J@Z @ 0x1802B9FE4 (-_OnContextMenu@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_DoContextMenu(CDefView *this, int a2)
{
  __int64 v4; // rdi
  BOOL *v5; // rsi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 152)
    && !SHRestricted(REST_NOVIEWCONTEXTMENU)
    && ((*((_DWORD *)this + 200) & 0x10000000) == 0 || !SHRestricted(REST_NODESKTOP)) )
  {
    v4 = *((_QWORD *)this + 152);
    v5 = SecuritySet;
    SecuritySet[0] = (__int16)a2;
    SecuritySet[1] = SHIWORD(a2);
    if ( a2 == -1 )
      v5 = 0LL;
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v4 + 296LL))(v4, v5);
  }
}
