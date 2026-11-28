/*
 * XREFs of ?Destroy@CMultiComplete@@UEAAJXZ @ 0x180482190
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x180481B84 (--1CMultiComplete@@AEAA@XZ.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800BDA24 (RemoveWindowSubclass.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800DD8E0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18048223C (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x180482F48 (-Stop@CJobInfo@@QEAAXXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1804838A8 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::Destroy(HWND *this)
{
  HWND v2; // rcx
  struct _DSA *v3; // rcx
  HWND v4; // rdi

  SafeDestroyWindow(this + 3);
  v2 = this[5];
  if ( v2 )
    RemoveWindowSubclass(v2, CMultiComplete::s_EditSubclassProc, 0LL);
  CJobInfo::Stop((CJobInfo *)(this + 11));
  CJobInfo::Stop((CJobInfo *)(this + 15));
  v3 = (struct _DSA *)this[25];
  if ( v3 )
  {
    DSA_Destroy(v3);
    this[25] = 0LL;
  }
  MCENUMRESULTS::Destroy((MCENUMRESULTS *)(this + 22));
  CMultiComplete::_HidePopup((CMultiComplete *)this);
  this[7] = 0LL;
  v4 = this[6];
  this[6] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}
