/*
 * XREFs of ?Release@CDelegateFolderBaseNoUI@@UEAAKXZ @ 0x180513760
 * Callers:
 *     ?Release@CDelegateFolderBaseNoUI@@W7EAAKXZ @ 0x18017ABA0 (-Release@CDelegateFolderBaseNoUI@@W7EAAKXZ.c)
 *     ?Release@CDelegateFolderBaseNoUI@@WBA@EAAKXZ @ 0x18017ABB0 (-Release@CDelegateFolderBaseNoUI@@WBA@EAAKXZ.c)
 *     ?Release@CDelegateFolderBaseNoUI@@WBI@EAAKXZ @ 0x18017ABC0 (-Release@CDelegateFolderBaseNoUI@@WBI@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::Release(CDelegateFolderBaseNoUI *this)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24, 1LL);
  return v1;
}
