/*
 * XREFs of ??1COtherUserEnumerator@@MEAA@XZ @ 0x1802F4AC8
 * Callers:
 *     ??_GCOtherUserEnumerator@@MEAAPEAXI@Z @ 0x1802F4C10 (--_GCOtherUserEnumerator@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180082D6C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Release@COtherUsersFolder@@UEAAKXZ @ 0x1800AE990 (-Release@COtherUsersFolder@@UEAAKXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FE40C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall COtherUserEnumerator::~COtherUserEnumerator(COtherUserEnumerator *this)
{
  *(_QWORD *)this = &COtherUserEnumerator::`vftable';
  COtherUsersFolder::Release(*((COtherUsersFolder **)this + 5));
  if ( *((_QWORD *)this + 7) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)this + 7);
  if ( *((_QWORD *)this + 6) )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)this + 6);
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
