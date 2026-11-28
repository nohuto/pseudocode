/*
 * XREFs of CommitStateAtom @ 0x1800C7990
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C90DC (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 */

__int64 __fastcall CommitStateAtom(struct StateContainer *a1, unsigned __int16 *a2, StateAtom *this)
{
  unsigned int v6; // edi
  int v7; // ebx

  v6 = 1;
  Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_START);
  if ( this && a1 )
    v7 = StateAtom::Commit(this, a1, a2);
  else
    v7 = 6;
  if ( v7 )
  {
    v6 = 0;
    Logging::LogApiSetError(L"CommitStateAtom", v7);
  }
  RtlSetLastWin32Error(v7);
  Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_STOP);
  return v6;
}
