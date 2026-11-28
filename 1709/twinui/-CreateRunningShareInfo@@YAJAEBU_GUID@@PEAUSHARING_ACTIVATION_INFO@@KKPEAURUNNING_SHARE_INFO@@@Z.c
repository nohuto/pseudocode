/*
 * XREFs of ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x1803B8B90
 * Callers:
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803B88BC (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1803B8EE0 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

__int64 __fastcall CreateRunningShareInfo(
        const _GUID *guidId,
        SHARING_ACTIVATION_INFO *pActivationInfo,
        unsigned int dwSourcePID,
        unsigned int dwTargetPID,
        RUNNING_SHARE_INFO *prsInfo)
{
  unsigned int v9; // edx
  void *v10; // rcx
  _GUID v11; // xmm0
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r9
  wchar_t *pszTitle; // r8
  unsigned int v15; // edx
  void *v16; // rcx
  int v17; // ebx
  wchar_t *pszAccName; // r8
  unsigned __int64 v19; // r9
  unsigned int v20; // edx
  void *v21; // rcx
  wchar_t *pszAppId; // r8
  unsigned __int64 v24; // [rsp+20h] [rbp-18h]
  unsigned __int64 v25; // [rsp+20h] [rbp-18h]
  unsigned __int64 v26; // [rsp+20h] [rbp-18h]

  memset_0((void *)prsInfo, 0, sizeof(RUNNING_SHARE_INFO));
  prsInfo->uxSurface = pActivationInfo->uxSurface;
  prsInfo->nIconResId = pActivationInfo->nIconResId;
  v11 = *guidId;
  prsInfo->dwSourcePID = dwSourcePID;
  v12 = -1LL;
  prsInfo->dwTargetPID = dwTargetPID;
  v13 = -1LL;
  prsInfo->guidId = v11;
  pszTitle = pActivationInfo->itemDescriptor.pszTitle;
  do
    ++v13;
  while ( pszTitle[v13] );
  v17 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pszTitle, v13, v24, &prsInfo->pszTitle);
  if ( v17 < 0 )
    goto LABEL_11;
  pszAccName = pActivationInfo->itemDescriptor.pszAccName;
  v19 = -1LL;
  do
    ++v19;
  while ( pszAccName[v19] );
  v17 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, pszAccName, v19, v25, &prsInfo->pszAccName);
  if ( v17 < 0 )
    goto LABEL_11;
  pszAppId = pActivationInfo->pszAppId;
  if ( pszAppId )
  {
    do
      ++v12;
    while ( pszAppId[v12] );
    v17 = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, pszAppId, v12, v26, &prsInfo->pszAppID);
  }
  if ( v17 < 0 )
LABEL_11:
    FreeRunningShareInfo(prsInfo);
  return (unsigned int)v17;
}
