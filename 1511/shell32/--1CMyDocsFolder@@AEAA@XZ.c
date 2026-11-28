/*
 * XREFs of ??1CMyDocsFolder@@AEAA@XZ @ 0x1800931C8
 * Callers:
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x180093460 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMyDocsFolder::~CMyDocsFolder(CMyDocsFolder *this)
{
  bool v1; // zf
  char *v2; // rbx

  v1 = *((_QWORD *)this + 4) == 0LL;
  *(_QWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
  v2 = (char *)this + 8;
  *((_DWORD *)this + 6) = 1000;
  *((_QWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
  if ( !v1 )
  {
    SHWeakReleaseInterface((char *)this + 8, (char *)this + 40);
    SHWeakReleaseInterface(v2, (char *)this + 48);
    SHWeakReleaseInterface(v2, (char *)this + 56);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
