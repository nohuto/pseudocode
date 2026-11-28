/*
 * XREFs of WfpNlShimInspectForwardDatagram @ 0x1C0140980
 * Callers:
 *     IppInspectForwardedFragmentGroup @ 0x1C013F150 (IppInspectForwardedFragmentGroup.c)
 *     IppInspectForwardedPacket @ 0x1C013F1C0 (IppInspectForwardedPacket.c)
 * Callees:
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C007A410 (WfpShimClassifyOutToIpFilterAction.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C008189C (WfpShimReturnStorageForClassifyValues.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     NeedToQueueFwdPacket @ 0x1C013D118 (NeedToQueueFwdPacket.c)
 *     WfpQueueFwdPacket @ 0x1C013D8FC (WfpQueueFwdPacket.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C013FA00 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C013FA50 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimFillFwEdgeInfo @ 0x1C013FC84 (NlShimFillFwEdgeInfo.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013FD98 (NlShimFwLayerDirectClassify.c)
 *     NlShimIsFwLayerCacheHit @ 0x1C014006C (NlShimIsFwLayerCacheHit.c)
 *     NlShimMarshalFwLayerFields @ 0x1C01400EC (NlShimMarshalFwLayerFields.c)
 *     NlShimSetFwLayerMetadata @ 0x1C01405C0 (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0141578 (WfpNlShimLogShimPacketDrop.c)
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(unsigned int a1, char a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // r12d
  unsigned __int16 v7; // r15
  void *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // ebx
  bool v13; // cf
  char v14; // al
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // r11
  _DWORD *v18; // rbx
  int v19; // eax
  _QWORD *v20; // rsi
  int v21; // r15d
  char v22; // r13
  _QWORD *v23; // r12
  unsigned int v24; // r14d
  unsigned int v25; // eax
  int v26; // ecx
  _QWORD *v27; // rcx
  int v28; // r8d
  char v29; // di
  int v31; // [rsp+20h] [rbp-A9h]
  char StorageForClassifyValues; // [rsp+40h] [rbp-89h]
  char v33; // [rsp+41h] [rbp-88h] BYREF
  KIRQL v34[2]; // [rsp+42h] [rbp-87h] BYREF
  unsigned __int16 v35; // [rsp+44h] [rbp-85h]
  _DWORD *v36; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v37; // [rsp+50h] [rbp-79h]
  void *v38; // [rsp+58h] [rbp-71h] BYREF
  int v39; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v40; // [rsp+64h] [rbp-65h] BYREF
  _QWORD v41[2]; // [rsp+68h] [rbp-61h] BYREF
  _WORD v42[2]; // [rsp+78h] [rbp-51h] BYREF
  int v43; // [rsp+7Ch] [rbp-4Dh]
  _DWORD *v44; // [rsp+80h] [rbp-49h]
  unsigned int v45; // [rsp+88h] [rbp-41h] BYREF
  __int64 v46; // [rsp+90h] [rbp-39h]
  int v47; // [rsp+B4h] [rbp-15h]
  _DWORD v48[10]; // [rsp+B8h] [rbp-11h] BYREF

  v37 = a1;
  v6 = a1;
  v7 = a1 != 0 ? 10 : 8;
  v33 = 0;
  v35 = v7;
  v38 = 0LL;
  StorageForClassifyValues = 0;
  v9 = 0LL;
  v48[0] = 0;
  memset(&v48[2], 0, 0x20uLL);
  if ( a2 )
  {
    v12 = 0;
    goto LABEL_30;
  }
  if ( (unsigned int)NeedToQueueFwdPacket(v6, a3) && !WfpQueueFwdPacket(v6, (__int64 *)a3) )
    return 3;
  v13 = *(_BYTE *)(a3 + 72) != 0;
  v45 = v6;
  v14 = *(_BYTE *)(a3 + 28);
  v46 = a3;
  v47 = (*(_BYTE *)(a3 + 12) != 0 ? 0x40000 : 0) | (v14 != 0 ? 0x80000 : 0) | (v13 ? 0x40 : 0);
  NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)&v45);
  if ( a4
    && *(_QWORD *)(a4 + 184)
    && !(unsigned int)NetioFlowRetrieveContext(a4, 0LL, NlShimReferenceFwLayerCache, &v36)
    && v36 )
  {
    KfdGetLayerCacheEpoch(v7, &v39, v15);
    if ( v36[22] == v39 )
    {
      if ( NlShimIsFwLayerCacheHit((__int64)v36, (__int64)&v45, 0)
        && NlShimFwLayerDirectClassify(v16, v7, v17, a3, (__int64)&v45, 0LL, 0LL, &v40) )
      {
        NLShimDereferenceFwLayerCache((void **)&v36);
        v12 = v40;
        goto LABEL_30;
      }
    }
    else
    {
      v36[22] = v39;
    }
    NetioFlowRemoveContext(a4, 0LL);
    NLShimDereferenceFwLayerCache((void **)&v36);
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((_SLIST_ENTRY **)&v36, &v38, &v33, v34);
  if ( !StorageForClassifyValues )
  {
    v9 = v38;
    v12 = 1;
    goto LABEL_30;
  }
  v18 = v36;
  v19 = NlShimMarshalFwLayerFields(v6 != 0 ? 23 : 2, (__int64)&v45, (__int64)v36);
  v9 = v38;
  v42[0] = v7;
  v43 = v19;
  v44 = v18;
  memset(v38, 0, 0x250uLL);
  NlShimSetFwLayerMetadata(a3, (__int64)v9);
  v41[0] = v41;
  v41[1] = v41;
  if ( a4 )
    *((_QWORD *)v9 + 64) = v41;
  if ( (unsigned int)KfdClassify(v7, v42, v9, *(_QWORD *)(a3 + 64), 0LL, v48) )
  {
    memset(v48, 0, sizeof(v48));
    v48[0] = 4097;
  }
  else
  {
    if ( !a4 )
    {
      if ( !*((_DWORD *)v9 + 134) )
        goto LABEL_28;
      goto LABEL_26;
    }
    if ( *((_DWORD *)v9 + 134)
      && (int)NlShimCacheMatchedFwLayerFilterList(
                a4,
                *((_DWORD *)v9 + 132),
                (__int64)&v45,
                0,
                *((_QWORD *)v9 + 64),
                (__int64)v42,
                0) < 0 )
    {
LABEL_26:
      KfdReleaseCachedFilters(v41);
    }
  }
LABEL_28:
  v12 = WfpShimClassifyOutToIpFilterAction((__int64)v48);
  if ( v12 == 1 )
  {
    *((_QWORD *)v9 + 64) = 0LL;
    WfpShimIndicateDiscardGeneral(v7, (int)v42, (int)v9, *(_QWORD *)(a3 + 64), 0, (__int64)v48);
  }
LABEL_30:
  if ( *(_BYTE *)(a3 + 72) )
  {
    v20 = *(_QWORD **)(a3 + 64);
    v21 = v12;
    v22 = 1;
    v23 = v20;
    if ( v20 )
    {
      v24 = v37;
      do
      {
        v20 = (_QWORD *)*v20;
        if ( v12 != 3 )
        {
          *v23 = 0LL;
          if ( !qword_1C01E23C8 || v12 )
          {
            v25 = v12;
          }
          else
          {
            LOBYTE(v31) = *(_BYTE *)(a3 + 12);
            LOBYTE(v10) = 1;
            v25 = qword_1C01E23C8(v24, v10, v23, 0LL, v31);
          }
          if ( v22 )
            v21 = v25;
          v22 = 0;
          if ( v21 != v25 )
          {
            v12 = 1;
            v21 = 1;
          }
        }
        *((_DWORD *)v23 + 34) &= ~0x800000u;
        v23 = v20;
      }
      while ( v20 );
      v9 = v38;
    }
    v6 = v37;
    v12 = v21;
    v7 = v35;
LABEL_48:
    if ( v12 )
      goto LABEL_59;
    goto LABEL_49;
  }
  if ( v12 )
    goto LABEL_59;
  if ( qword_1C01E23C8 )
  {
    LOBYTE(v11) = *(_BYTE *)(a3 + 28);
    LOBYTE(v31) = *(_BYTE *)(a3 + 12);
    v12 = qword_1C01E23C8(v6, 0LL, *(_QWORD *)(a3 + 64), v11, v31);
    goto LABEL_48;
  }
LABEL_49:
  if ( (v48[6] & 1) != 0 )
  {
    v26 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 136LL);
    if ( (v26 & 0x4000000) != 0 && (v26 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
    {
      v27 = *(_QWORD **)(a3 + 16);
      if ( !v27
        || *(_DWORD *)(v27[5] + 20LL) != 23
        || (v27 = (_QWORD *)((char *)v27 + 52)) == 0LL
        || *v27 != RasInterfaceGuid
        || v27[1] != 0xBDA415086000F4BAuLL )
      {
        v28 = a3;
        v29 = StorageForClassifyValues;
        LOBYTE(v27) = StorageForClassifyValues;
        WfpNlShimLogShimPacketDrop((_DWORD)v27, v6, v28, (unsigned int)v42, (__int64)v9, v7);
        v12 = 1;
        goto LABEL_60;
      }
    }
  }
LABEL_59:
  v29 = StorageForClassifyValues;
LABEL_60:
  if ( v29 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v36, (_SLIST_ENTRY **)&v38, &v33, v34);
  return v12;
}
