/*
 * XREFs of ??1CEnumHandlers@@AEAA@XZ @ 0x180038BA8
 * Callers:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1800388E0 (-Release@CEnumHandlers@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180010A2C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x180025834 (--1CDefaultProgramsMatches@@QEAA@XZ.c)
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x180038D20 (-Release@CAssocHandler@@UEAAKXZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     FreeMRUList @ 0x1800DBEF4 (FreeMRUList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CEnumHandlers::~CEnumHandlers(CEnumHandlers *this)
{
  HDPA *v1; // rdi
  bool v3; // zf
  int i; // esi
  HDPA v5; // rax
  CAssocHandler *Ptr; // r14
  unsigned int (*v7)(CAssocHandler *__hidden); // rbp
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY v12; // rcx
  HKEY v13; // rcx
  void *v14; // rcx

  v1 = (HDPA *)((char *)this + 800);
  v3 = *((_QWORD *)this + 100) == 0LL;
  *(_QWORD *)this = &CEnumHandlers::`vftable';
  if ( !v3 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = *v1;
      if ( *v1 )
        LODWORD(v5) = *(_DWORD *)v5;
      if ( i >= (int)v5 )
        break;
      Ptr = (CAssocHandler *)g_pfn_DPA_GetPtr(*v1, i);
      v7 = *(unsigned int (**)(CAssocHandler *__hidden))(*(_QWORD *)Ptr + 16LL);
      if ( v7 == CAssocHandler::Release )
        CAssocHandler::Release(Ptr);
      else
        ((void (__fastcall *)(CAssocHandler *))v7)(Ptr);
    }
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v1);
    if ( *v1 && !IsProcessShutdownInProgress() )
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v1);
  }
  v8 = (HKEY)*((_QWORD *)this + 97);
  if ( v8 )
    RegCloseKey(v8);
  v9 = (HKEY)*((_QWORD *)this + 95);
  if ( v9 )
    RegCloseKey(v9);
  v10 = (HKEY)*((_QWORD *)this + 93);
  if ( v10 )
    RegCloseKey(v10);
  v11 = (HKEY)*((_QWORD *)this + 91);
  if ( v11 )
    RegCloseKey(v11);
  if ( *((_QWORD *)this + 23) )
    FreeMRUList();
  v12 = (HKEY)*((_QWORD *)this + 21);
  if ( v12 )
    RegCloseKey(v12);
  v13 = (HKEY)*((_QWORD *)this + 19);
  if ( v13 )
    RegCloseKey(v13);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 11);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 3);
  v14 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v14);
}
