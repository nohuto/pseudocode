/*
 * XREFs of ?CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z @ 0x1803B8AC8
 * Callers:
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803B8C88 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x1803B8F24 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall CloneSharableItemDescriptor(
        SHARABLE_ITEM_DESCRIPTOR *pItemDescriptorIn,
        SHARABLE_ITEM_DESCRIPTOR *pItemDescriptorOut)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r9
  wchar_t *pszTitle; // r8
  unsigned int v7; // edx
  void *v8; // rcx
  int v9; // ebx
  wchar_t *pszAccName; // r8
  unsigned __int64 v11; // r9
  unsigned int v12; // edx
  void *v13; // rcx
  wchar_t *pszDescription; // r8
  unsigned __int64 v16; // [rsp+20h] [rbp-18h]
  unsigned __int64 v17; // [rsp+20h] [rbp-18h]
  unsigned __int64 v18; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  pItemDescriptorOut->pszTitle = 0LL;
  pItemDescriptorOut->pszDescription = 0LL;
  pItemDescriptorOut->pszAccName = 0LL;
  v5 = -1LL;
  pszTitle = pItemDescriptorIn->pszTitle;
  do
    ++v5;
  while ( pszTitle[v5] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(
         pItemDescriptorIn,
         (unsigned int)pItemDescriptorOut,
         pszTitle,
         v5,
         v16,
         &pItemDescriptorOut->pszTitle);
  if ( v9 < 0 )
    goto LABEL_11;
  pszAccName = pItemDescriptorIn->pszAccName;
  v11 = -1LL;
  do
    ++v11;
  while ( pszAccName[v11] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszAccName, v11, v17, &pItemDescriptorOut->pszAccName);
  if ( v9 < 0 )
    goto LABEL_11;
  pszDescription = pItemDescriptorIn->pszDescription;
  if ( pszDescription )
  {
    do
      ++v2;
    while ( pszDescription[v2] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, pszDescription, v2, v18, &pItemDescriptorOut->pszDescription);
  }
  if ( v9 < 0 )
LABEL_11:
    FreeSharableItemDescriptor(pItemDescriptorOut);
  return (unsigned int)v9;
}
