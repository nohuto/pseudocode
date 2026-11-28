/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800E93DC
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800E9520 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180445A44 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800E9368 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800EBE9C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800EDAC4 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 */

void __fastcall CListViewHost::_OnCollectionChanged(CListViewHost *this)
{
  __int16 v2; // r8

  CListViewHost::_SyncSelectionIndices(this);
  if ( (*((_DWORD *)this + 70) & 1) == 0 )
  {
    if ( !(unsigned int)CListViewHost::_IsPositionedView(this) || (*((_BYTE *)this + 356) & 1) != 0 )
    {
      if ( (v2 & 0x800) == 0 && (*((_BYTE *)this + 356) & 0x20) == 0 )
        goto LABEL_8;
    }
    else if ( (v2 & 0x800) == 0 )
    {
      SHSetWindowBits(*((_QWORD *)this + 33), 4294967280LL, 256LL, 256LL);
      if ( (*((_BYTE *)this + 356) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 424LL))(*((_QWORD *)this + 38), 0LL);
      SHSetWindowBits(*((_QWORD *)this + 33), 4294967280LL, 256LL, 0LL);
      goto LABEL_8;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 424LL))(*((_QWORD *)this + 38), 0LL);
LABEL_8:
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
