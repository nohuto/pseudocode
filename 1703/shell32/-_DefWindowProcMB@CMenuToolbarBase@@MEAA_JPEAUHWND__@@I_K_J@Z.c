/*
 * XREFs of ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804A24C0
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002F7C0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804A77C0 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x18049F148 (--0CAccessible@@QEAA@PEAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x18049F4D4 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x18049F970 (-Release@CAccessible@@UEAAKXZ.c)
 */

LONG_PTR __fastcall CMenuToolbarBase::_DefWindowProcMB(CMenuToolbarBase *this, HWND a2, int a3, WPARAM a4, __int64 a5)
{
  LONG_PTR v7; // rdi
  CAccessible *v8; // r8
  CAccessible *v9; // rbx
  int inited; // eax

  if ( a3 != 61 || (_DWORD)a5 != -4 )
    return 0LL;
  v7 = 0LL;
  v8 = (CAccessible *)DirectUI::HAllocAndZero((DirectUI *)0x88);
  if ( v8 )
    v9 = CAccessible::CAccessible(
           v8,
           (struct IMenuBand *)((*((_QWORD *)this + 5) + 104LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 5) >> 64)));
  else
    v9 = 0LL;
  if ( v9 )
  {
    inited = CAccessible::InitAcc(v9);
    v7 = inited;
    if ( inited >= 0 )
      v7 = LresultFromObject(&IID_IAccessible, a4, (LPUNKNOWN)v9);
    CAccessible::Release(v9);
  }
  return v7;
}
