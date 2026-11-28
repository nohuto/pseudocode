/*
 * XREFs of WfpNlShimInspectForwardDatagram @ 0x1C014A680
 * Callers:
 *     IppInspectForwardedFragmentGroup @ 0x1C0148D18 (IppInspectForwardedFragmentGroup.c)
 *     IppInspectForwardedPacket @ 0x1C0148D88 (IppInspectForwardedPacket.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C01437F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0143988 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C01460B4 (WfpShimClassifyOutToIpFilterAction.c)
 *     NeedToQueueFwdPacket @ 0x1C0146BA8 (NeedToQueueFwdPacket.c)
 *     WfpQueueFwdPacket @ 0x1C0147418 (WfpQueueFwdPacket.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C01496F0 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0149740 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0149974 (NlShimFillFwEdgeInfo.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0149A88 (NlShimFwLayerDirectClassify.c)
 *     NlShimIsFwLayerCacheHit @ 0x1C0149D5C (NlShimIsFwLayerCacheHit.c)
 *     NlShimMarshalFwLayerFields @ 0x1C0149DD8 (NlShimMarshalFwLayerFields.c)
 *     NlShimSetFwLayerMetadata @ 0x1C014A2B8 (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C014B2E0 (WfpNlShimLogShimPacketDrop.c)
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(unsigned int a1, char a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // r12d
  unsigned __int16 v7; // r15
  void *v9; // r14
  __int64 v10; // rdx
  unsigned int v11; // ebx
  bool v12; // cf
  char v13; // al
  __int64 v14; // rcx
  _QWORD *v15; // r11
  _DWORD *v16; // rbx
  int v17; // eax
  _QWORD *v18; // r15
  char v19; // al
  int v20; // r12d
  _QWORD *v21; // r13
  unsigned int v22; // r14d
  unsigned int v23; // ecx
  int v24; // ecx
  _QWORD *v25; // rcx
  int v26; // r8d
  char v27; // di
  int v29; // [rsp+20h] [rbp-A9h]
  int v30; // [rsp+28h] [rbp-A1h]
  char StorageForClassifyValues; // [rsp+40h] [rbp-89h]
  char v32; // [rsp+41h] [rbp-88h]
  char v33; // [rsp+42h] [rbp-87h] BYREF
  KIRQL v34; // [rsp+43h] [rbp-86h] BYREF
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
  v33 = 0;
  v7 = a1 != 0 ? 10 : 8;
  v38 = 0LL;
  v35 = v7;
  StorageForClassifyValues = 0;
  v48[0] = 0;
  v9 = 0LL;
  memset(&v48[2], 0, 0x20uLL);
  if ( a2 )
  {
    v11 = 0;
    goto LABEL_31;
  }
  if ( (unsigned int)NeedToQueueFwdPacket(v6, a3) && !WfpQueueFwdPacket(v6, (__int64 *)a3) )
    return 3;
  v12 = *(_BYTE *)(a3 + 72) != 0;
  v45 = v6;
  v13 = *(_BYTE *)(a3 + 28);
  v46 = a3;
  v47 = (*(_BYTE *)(a3 + 12) != 0 ? 0x40000 : 0) | (v13 != 0 ? 0x80000 : 0) | (v12 ? 0x40 : 0);
  NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)&v45);
  if ( a4
    && *(_QWORD *)(a4 + 184)
    && !(unsigned int)NetioFlowRetrieveContext(a4, 0LL, NlShimReferenceFwLayerCache, &v36)
    && v36 )
  {
    KfdGetLayerCacheEpoch(v7, &v39);
    if ( v36[22] == v39 )
    {
      if ( NlShimIsFwLayerCacheHit((__int64)v36, (__int64)&v45, 0)
        && NlShimFwLayerDirectClassify(v14, v7, v15, a3, (__int64)&v45, 0LL, 0LL, &v40) )
      {
        NLShimDereferenceFwLayerCache((void **)&v36);
        v11 = v40;
        goto LABEL_31;
      }
    }
    else
    {
      v36[22] = v39;
    }
    NetioFlowRemoveContext(a4, 0LL);
    NetioFlowRemoveContext(a4, 2LL);
    NLShimDereferenceFwLayerCache((void **)&v36);
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v36, (PSLIST_ENTRY *)&v38, &v33, &v34);
  if ( StorageForClassifyValues )
  {
    v16 = v36;
    v17 = NlShimMarshalFwLayerFields(v6 != 0 ? 23 : 2, (__int64)&v45, (__int64)v36);
    v9 = v38;
    v42[0] = v7;
    v43 = v17;
    v44 = v16;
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
    else if ( a4 )
    {
      if ( *((_DWORD *)v9 + 134) )
      {
        if ( (int)NlShimCacheMatchedFwLayerFilterList(
                    a4,
                    *((_DWORD *)v9 + 132),
                    (__int64)&v45,
                    0,
                    *((_QWORD *)v9 + 64),
                    (__int64)v42,
                    0) < 0 )
          KfdReleaseCachedFilters(v41);
        ((void (__fastcall *)(__int64, _QWORD))qword_1C01F4358)(a4, *(_QWORD *)(a3 + 64));
      }
    }
    else if ( *((_DWORD *)v9 + 134) )
    {
      KfdReleaseCachedFilters(v41);
    }
    v11 = WfpShimClassifyOutToIpFilterAction((__int64)v48);
    if ( v11 == 1 )
    {
      *((_QWORD *)v9 + 64) = 0LL;
      WfpShimIndicateDiscardGeneral(v7, (int)v42, (int)v9, *(_QWORD *)(a3 + 64), 0, (__int64)v48);
    }
  }
  else
  {
    v9 = v38;
    v11 = 1;
  }
LABEL_31:
  if ( *(_BYTE *)(a3 + 72) )
  {
    v18 = *(_QWORD **)(a3 + 64);
    v19 = 1;
    v32 = 1;
    v20 = v11;
    v21 = v18;
    if ( v18 )
    {
      v22 = v37;
      do
      {
        v18 = (_QWORD *)*v18;
        if ( v11 != 3 )
        {
          *v21 = 0LL;
          if ( !qword_1C01F4348 || v11 )
          {
            v23 = v11;
          }
          else
          {
            LOBYTE(v30) = *(_BYTE *)(a3 + 12);
            LOBYTE(v29) = 0;
            LOBYTE(v10) = 1;
            v23 = qword_1C01F4348(v22, v10, a4, v21, v29, v30);
            v19 = v32;
          }
          if ( v19 )
            v20 = v23;
          v19 = 0;
          v32 = 0;
          if ( v20 != v23 )
          {
            v11 = 1;
            v32 = 0;
            v20 = 1;
          }
        }
        *((_DWORD *)v21 + 34) &= ~0x800000u;
        v21 = v18;
      }
      while ( v18 );
      v9 = v38;
    }
    v7 = v35;
    v11 = v20;
    v6 = v37;
LABEL_49:
    if ( v11 )
      goto LABEL_60;
    goto LABEL_50;
  }
  if ( v11 )
    goto LABEL_60;
  if ( qword_1C01F4348 )
  {
    LOBYTE(v30) = *(_BYTE *)(a3 + 12);
    LOBYTE(v29) = *(_BYTE *)(a3 + 28);
    v11 = qword_1C01F4348(v6, 0LL, a4, *(_QWORD *)(a3 + 64), v29, v30);
    goto LABEL_49;
  }
LABEL_50:
  if ( (v48[6] & 1) != 0 )
  {
    v24 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 136LL);
    if ( (v24 & 0x4000000) != 0 && (v24 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
    {
      v25 = *(_QWORD **)(a3 + 16);
      if ( !v25
        || *(_DWORD *)(v25[5] + 20LL) != 23
        || (v25 = (_QWORD *)((char *)v25 + 52)) == 0LL
        || *v25 != RasInterfaceGuid
        || v25[1] != 0xBDA415086000F4BAuLL )
      {
        v26 = a3;
        v27 = StorageForClassifyValues;
        LOBYTE(v25) = StorageForClassifyValues;
        WfpNlShimLogShimPacketDrop((_DWORD)v25, v6, v26, (unsigned int)v42, (__int64)v9, v7);
        v11 = 1;
        goto LABEL_61;
      }
    }
  }
LABEL_60:
  v27 = StorageForClassifyValues;
LABEL_61:
  if ( v27 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v36, (_SLIST_ENTRY **)&v38, &v33, &v34);
  return v11;
}
