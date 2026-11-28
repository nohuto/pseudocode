/*
 * XREFs of ?_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z @ 0x1804B2FB0
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B1780 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CNewMenu::_FreeNewFileInfo(CNewMenu *this, struct NEWFILEINFO *a2)
{
  HKEY v2; // rcx
  __int64 v4; // rdi

  v2 = (HKEY)*((_QWORD *)a2 + 3);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*((LPVOID *)a2 + 1));
  v4 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
