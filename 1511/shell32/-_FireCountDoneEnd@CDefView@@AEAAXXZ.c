/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800855F8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180082B04 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180082CC8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180082E54 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_FireCountDoneEnd(CDefView *this)
{
  if ( *((_DWORD *)this + 314) )
  {
    *((_DWORD *)this + 314) = 0;
    TrackOperation((IUnknown *)this, (__int64)L"CountDone", 0, 1u);
  }
}
