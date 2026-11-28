/*
 * XREFs of TlShimDirectClassify @ 0x1C00BB86C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BAFFC (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C007D5E8 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimMarshalInTransportFields @ 0x1C00BB534 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00BB674 (TlShimMarshalOutTransportFields.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

char __fastcall TlShimDirectClassify(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        char a11,
        int *a12)
{
  int v12; // ebx
  int *v15; // r15
  __int64 v16; // rcx
  bool v17; // zf
  __int64 *v18; // rax
  int v19; // eax
  __int64 v20; // r9
  __int16 *v22; // rsi
  _SLIST_ENTRY *v23; // rsi
  __int64 v24; // r9
  char v25; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int16 v27; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v28; // [rsp+54h] [rbp-ACh]
  int v29; // [rsp+58h] [rbp-A8h]
  _SLIST_ENTRY *v30; // [rsp+60h] [rbp-A0h] BYREF
  void *v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+94h] [rbp-6Ch]
  unsigned __int16 v38; // [rsp+98h] [rbp-68h]
  unsigned __int16 v39; // [rsp+9Ah] [rbp-66h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  unsigned int v41; // [rsp+A8h] [rbp-58h]
  unsigned int v42; // [rsp+ACh] [rbp-54h]
  int *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+C4h] [rbp-3Ch]
  unsigned __int16 v47; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v48; // [rsp+CAh] [rbp-36h]
  __int64 *v49; // [rsp+D0h] [rbp-30h]
  unsigned int v50; // [rsp+D8h] [rbp-28h]
  unsigned int v51; // [rsp+DCh] [rbp-24h]
  int *v52; // [rsp+E0h] [rbp-20h]
  unsigned __int16 v53; // [rsp+E8h] [rbp-18h] BYREF
  int v54; // [rsp+ECh] [rbp-14h]
  _SLIST_ENTRY *v55; // [rsp+F0h] [rbp-10h]
  _DWORD v56[7]; // [rsp+F8h] [rbp-8h] BYREF
  char v57; // [rsp+114h] [rbp+14h]

  v12 = 0;
  v28 = *(_WORD *)(a3 + 48);
  v29 = a4;
  v27 = a2;
  v34 = a8;
  v25 = 0;
  v32 = 0;
  v33 = 0LL;
  if ( *(_QWORD *)(a3 + 16) == a3 + 16 )
  {
    *a12 = 1;
  }
  else
  {
    if ( WfpShimGetStorageForClassifyValues(&v30, (PSLIST_ENTRY *)&v31, &v25, &v26) )
    {
      v15 = (int *)v31;
      memset(v31, 0, 0x250uLL);
      TlShimSetDirectClassifyMetadata(a1, v27, *(_WORD *)(a3 + 48), a7, a8, a9, a10, a11, v15);
      if ( a1 )
      {
        v33 = *(_QWORD *)(a1 + 240);
        v32 = *(_DWORD *)(a1 + 232);
      }
      v16 = v28;
      if ( ((v28 - 12) & 0xFFFD) != 0 )
      {
        v17 = *(_BYTE *)(a8 + 44) == 0;
        v45 = v27;
        v46 = v29;
        v47 = a5;
        v48 = a6;
        v50 = *(_DWORD *)(a3 + 40);
        v44 = a1;
        v51 = !v17;
        v52 = &v32;
        v18 = &v44;
        v49 = (__int64 *)a8;
      }
      else
      {
        v36 = v27;
        v37 = v29;
        v38 = a5;
        v39 = a6;
        v41 = *(_DWORD *)(a3 + 40);
        v19 = *(_BYTE *)(a7 + 16) & 1;
        v35 = a1;
        v42 = v19;
        v43 = &v32;
        v18 = &v35;
        v40 = a7;
      }
      *((_QWORD *)v15 + 1) = v18;
      if ( a7 )
        v20 = *(_QWORD *)(a7 + 8);
      else
        v20 = *(_QWORD *)(a8 + 48);
      if ( !(unsigned __int8)KfdDirectClassify(v16, *(_QWORD *)(a3 + 32), v15, v20, a3 + 16, v56) )
      {
        WfpShimReturnStorageForClassifyValues(&v30, (_SLIST_ENTRY **)&v31, &v25, &v26);
        return 0;
      }
      if ( v56[0] == 4097 )
      {
        if ( (v57 & 1) != 0 )
        {
          v12 = 2;
        }
        else
        {
          v22 = *(__int16 **)(a3 + 32);
          if ( !v22 )
          {
            v23 = v30;
            if ( ((v28 - 12) & 0xFFFD) != 0 )
            {
              TlShimMarshalOutTransportFields(v45, v46, v47, v48, v49, v50, v51, (__int64)v52, (__int64)v30);
              v54 = 15;
            }
            else
            {
              TlShimMarshalInTransportFields(v36, v37, v38, v39, v40, v41, v42, (__int64)v43, (__int64)v30);
              v54 = 14;
            }
            v55 = v23;
            v22 = (__int16 *)&v53;
            v53 = v28;
          }
          memset(v15, 0, 0x250uLL);
          TlShimSetDirectClassifyMetadata(a1, v27, *(_WORD *)(a3 + 48), a7, v34, a9, a10, a11, v15);
          if ( a7 )
            v24 = *(_QWORD *)(a7 + 8);
          else
            v24 = *(_QWORD *)(v34 + 48);
          WfpShimIndicateDiscardGeneral(v28, (int)v22, (int)v15, v24, 0, (__int64)v56);
        }
      }
      else
      {
        v12 = 1;
      }
      WfpShimReturnStorageForClassifyValues(&v30, (_SLIST_ENTRY **)&v31, &v25, &v26);
    }
    *a12 = v12;
  }
  return 1;
}
