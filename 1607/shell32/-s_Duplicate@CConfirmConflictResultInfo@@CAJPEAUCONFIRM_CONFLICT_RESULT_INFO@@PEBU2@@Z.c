/*
 * XREFs of ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x1804321B8
 * Callers:
 *     ?GetItem@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x18042FD40 (-GetItem@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIP.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x180430E98 (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CConfirmConflictResultInfo::s_Duplicate(
        struct CONFIRM_CONFLICT_RESULT_INFO *a1,
        const struct CONFIRM_CONFLICT_RESULT_INFO *a2)
{
  const WCHAR *pszNewName; // r8
  unsigned __int64 v5; // r9
  int v6; // eax
  LPWSTR v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-48h]
  struct CONFIRM_CONFLICT_RESULT_INFO v11; // [rsp+30h] [rbp-38h] BYREF

  pszNewName = a2->pszNewName;
  v11 = (struct CONFIRM_CONFLICT_RESULT_INFO)0LL;
  if ( pszNewName )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( pszNewName[v5] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, pszNewName, v5, v10, (char **)&v11);
    v7 = v11.pszNewName;
    v8 = v6;
  }
  else
  {
    v7 = 0LL;
    v8 = 0;
    v11.pszNewName = 0LL;
  }
  if ( v8 >= 0 )
  {
    v7 = 0LL;
    v11.iItemIndex = a2->iItemIndex;
    *a1 = v11;
  }
  CoTaskMemFree(v7);
  return (unsigned int)v8;
}
