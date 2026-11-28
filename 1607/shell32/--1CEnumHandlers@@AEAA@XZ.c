/*
 * XREFs of ??1CEnumHandlers@@AEAA@XZ @ 0x1800212E0
 * Callers:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1800212B0 (-Release@CEnumHandlers@@UEAAKXZ.c)
 * Callees:
 *     ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x18000BA3C (--1CDefaultProgramsMatches@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAAHXZ @ 0x1800129E8 (-Destroy@-$CDPA_Base@VCAssocHandler@@V-$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAAHXZ.c)
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x180021730 (-Release@CAssocHandler@@UEAAKXZ.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     FreeMRUList @ 0x180091734 (FreeMRUList.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEnumHandlers::~CEnumHandlers(CEnumHandlers *this)
{
  HDPA *v1; // rdi
  bool v3; // zf
  int i; // esi
  HDPA v5; // rax
  CAssocHandler *Ptr; // rax
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY v12; // rcx
  void *v13; // rcx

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
      if ( *(unsigned int (__fastcall **)(CAssocHandler *__hidden))(*(_QWORD *)Ptr + 16LL) == CAssocHandler::Release )
        CAssocHandler::Release(Ptr);
      else
        (*(void (__fastcall **)(CAssocHandler *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    CDPA_Base<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::Destroy(v1);
    if ( *v1 )
      CDPA_Base<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::Destroy(v1);
  }
  v7 = (HKEY)*((_QWORD *)this + 97);
  if ( v7 )
    RegCloseKey(v7);
  v8 = (HKEY)*((_QWORD *)this + 95);
  if ( v8 )
    RegCloseKey(v8);
  v9 = (HKEY)*((_QWORD *)this + 93);
  if ( v9 )
    RegCloseKey(v9);
  v10 = (HKEY)*((_QWORD *)this + 91);
  if ( v10 )
    RegCloseKey(v10);
  if ( *((_QWORD *)this + 23) )
    FreeMRUList();
  v11 = (HKEY)*((_QWORD *)this + 21);
  if ( v11 )
    RegCloseKey(v11);
  v12 = (HKEY)*((_QWORD *)this + 19);
  if ( v12 )
    RegCloseKey(v12);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 11);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 3);
  v13 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v13);
}
