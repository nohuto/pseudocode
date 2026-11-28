/*
 * XREFs of ?Release@CCommandFolder@@UEAAKXZ @ 0x18013BD20
 * Callers:
 *     ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x18013BC80 (--_GCCommandFolderEnum@@EEAAPEAXI@Z.c)
 *     CCommandFolder_CreateInstance @ 0x18013D6E0 (CCommandFolder_CreateInstance.c)
 *     ?Release@CCommandFolder@@W7EAAKXZ @ 0x18017B3D0 (-Release@CCommandFolder@@W7EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBA@EAAKXZ @ 0x18017B3E0 (-Release@CCommandFolder@@WBA@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBI@EAAKXZ @ 0x18017B3F0 (-Release@CCommandFolder@@WBI@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WCI@EAAKXZ @ 0x18017B400 (-Release@CCommandFolder@@WCI@EAAKXZ.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180371660 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x18013C690 (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandFolder::Release(CCommandFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CCommandFolder::`vector deleting destructor'(this, 1u);
  return v1;
}
