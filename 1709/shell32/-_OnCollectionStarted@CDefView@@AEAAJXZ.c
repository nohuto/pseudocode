/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180056AE8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180051480 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180054584 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x180055720 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180065420 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 */

__int64 __fastcall CDefView::_OnCollectionStarted(CDefView *this)
{
  int v2; // ebx

  *((_DWORD *)this + 319) = 0;
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress(*((unsigned int *)this + 281), &TOID_FolderEnumeration, (char *)this + 812);
  v2 = *((_DWORD *)this + 164);
  CDefView::_SetUpMenus(this, v2);
  *((_DWORD *)this + 164) = v2;
  return 0LL;
}
