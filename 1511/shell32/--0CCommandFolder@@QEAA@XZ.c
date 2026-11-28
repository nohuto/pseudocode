/*
 * XREFs of ??0CCommandFolder@@QEAA@XZ @ 0x18013C6C8
 * Callers:
 *     CCommandFolder_CreateInstance @ 0x18013D6E0 (CCommandFolder_CreateInstance.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180371660 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CCommandFolder *__fastcall CCommandFolder::CCommandFolder(CCommandFolder *this)
{
  CCommandFolder *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 3) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 5) = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  result = this;
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
