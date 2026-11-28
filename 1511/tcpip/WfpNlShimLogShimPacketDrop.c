/*
 * XREFs of WfpNlShimLogShimPacketDrop @ 0x1C013A3E4
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C01397EC (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C000CD10 (IndicateDropAudit.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0138C24 (NlShimFillFwEdgeInfo.c)
 *     NlShimSetFwLayerMetadata @ 0x1C013944C (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C013A54C (WfpNlShimMarshalForwardFields.c)
 */

unsigned __int8 __fastcall WfpNlShimLogShimPacketDrop(
        char a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        void *a5,
        unsigned __int16 a6)
{
  unsigned __int16 v6; // r15
  unsigned __int8 v7; // di
  unsigned __int8 result; // al
  char v12; // al
  char v13; // cl
  int v14; // r8d
  _SLIST_ENTRY *v15; // rbx
  void *v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rax
  char v19[8]; // [rsp+38h] [rbp-39h] BYREF
  void *v20; // [rsp+40h] [rbp-31h] BYREF
  _SLIST_ENTRY *v21; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 v22; // [rsp+50h] [rbp-21h] BYREF
  int v23; // [rsp+54h] [rbp-1Dh]
  _SLIST_ENTRY *v24; // [rsp+58h] [rbp-19h]
  unsigned int v25[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v26; // [rsp+68h] [rbp-9h]
  int v27; // [rsp+70h] [rbp-1h] BYREF
  __int64 v28; // [rsp+78h] [rbp+7h]
  int v29; // [rsp+9Ch] [rbp+2Bh]
  char v30; // [rsp+C8h] [rbp+57h] BYREF

  v6 = a6;
  v7 = 0;
  v30 = 0;
  if ( a1 )
  {
    v16 = a5;
  }
  else
  {
    result = WfpShimGetStorageForClassifyValues(&v21, (PSLIST_ENTRY *)&v20, &v30, v19);
    v7 = result;
    if ( !result )
      return result;
    v12 = *(_BYTE *)(a3 + 28);
    v13 = *(_BYTE *)(a3 + 12);
    v14 = -(*(_BYTE *)(a3 + 72) != 0);
    v27 = a2;
    v28 = a3;
    v29 = v14 & 0x40 | (v13 != 0 ? 0x40000 : 0) | (v12 != 0 ? 0x80000 : 0);
    NlShimFillFwEdgeInfo((__int64 *)a3, (__int64)&v27);
    v15 = v21;
    WfpNlShimMarshalForwardFields(&v27, v21);
    v24 = v15;
    a4 = &v22;
    v16 = v20;
    v23 = 14;
    v22 = v6;
    memset(v20, 0, 0x250uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v16);
  }
  v17 = *(_QWORD *)(a3 + 64);
  v18 = 0LL;
  if ( v17 )
    v18 = *(_QWORD *)(v17 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v26 = 0LL;
  v25[0] = 2;
  v25[1] = 1;
  result = IndicateDropAudit(v6, (__int64)a4, (__int64)v16, v25, v18);
  if ( v7 )
    return (unsigned __int8)WfpShimReturnStorageForClassifyValues(&v21, (_SLIST_ENTRY **)&v20, &v30, v19);
  return result;
}
