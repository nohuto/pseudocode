/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180059D44
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180059DD0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1803B6A58 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x180059D6C (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005CB78 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x18005ECFC (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnCollectionChanged(CListViewHost *this)
{
  __int16 v2; // r8

  CListViewHost::_SyncSelectionIndices(this);
  if ( (*((_DWORD *)this + 210) & 1) == 0 )
  {
    if ( !(unsigned int)CListViewHost::_IsPositionedView(this) || (*((_BYTE *)this + 984) & 1) != 0 )
    {
      if ( (v2 & 0x200) == 0 && (*((_BYTE *)this + 984) & 0x20) == 0 )
        goto LABEL_11;
    }
    else if ( (v2 & 0x200) == 0 )
    {
      SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, 256LL, 256LL);
      if ( (*((_BYTE *)this + 984) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(*((_QWORD *)this + 108), 0LL);
      SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, 256LL, 0LL);
      goto LABEL_11;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(*((_QWORD *)this + 108), 0LL);
LABEL_11:
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
