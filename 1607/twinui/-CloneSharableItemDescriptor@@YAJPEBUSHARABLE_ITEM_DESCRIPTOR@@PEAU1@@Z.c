/*
 * XREFs of ?CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z @ 0x1804D629C
 * Callers:
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1804D6464 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x1804D67D8 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall CloneSharableItemDescriptor(const unsigned __int16 **a1, struct SHARABLE_ITEM_DESCRIPTOR *a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r9
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 *v14; // r8
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+20h] [rbp-18h]
  __int64 v18; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  v5 = -1LL;
  v6 = *a1;
  do
    ++v5;
  while ( v6[v5] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, v6, v5, v16, (unsigned __int16 **)a2);
  if ( v9 < 0 )
    goto LABEL_11;
  v10 = a1[2];
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v11, v17, (unsigned __int16 **)a2 + 2);
  if ( v9 < 0 )
    goto LABEL_11;
  v14 = a1[1];
  if ( v14 )
  {
    do
      ++v2;
    while ( v14[v2] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v2, v18, (unsigned __int16 **)a2 + 1);
  }
  if ( v9 < 0 )
LABEL_11:
    FreeSharableItemDescriptor(a2);
  return (unsigned int)v9;
}
