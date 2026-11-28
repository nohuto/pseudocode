/*
 * XREFs of TlShimDirectClassify @ 0x1C00C4024
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     TlShimSetDirectClassifyMetadata @ 0x1C0017150 (TlShimSetDirectClassifyMetadata.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0077D30 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     TlShimMarshalInTransportFields @ 0x1C00C3CB8 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00C3DF8 (TlShimMarshalOutTransportFields.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 */

char __fastcall TlShimDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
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
  int *v13; // r15
  char v15; // di
  int *v16; // r13
  __int64 v17; // rcx
  bool v18; // zf
  __int64 *v19; // rax
  int v20; // eax
  __int64 v21; // r9
  __int16 *v22; // r15
  _SLIST_ENTRY *v23; // r15
  __int64 v24; // r9
  char v26; // [rsp+50h] [rbp-B0h] BYREF
  char v27; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int16 v28; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v29; // [rsp+54h] [rbp-ACh]
  int v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  _SLIST_ENTRY *v32; // [rsp+68h] [rbp-98h] BYREF
  void *v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+78h] [rbp-88h] BYREF
  PVOID v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+94h] [rbp-6Ch]
  unsigned __int16 v39; // [rsp+98h] [rbp-68h]
  unsigned __int16 v40; // [rsp+9Ah] [rbp-66h]
  __int64 *v41; // [rsp+A0h] [rbp-60h]
  unsigned int v42; // [rsp+A8h] [rbp-58h]
  unsigned int v43; // [rsp+ACh] [rbp-54h]
  int *v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 v46; // [rsp+C0h] [rbp-40h]
  int v47; // [rsp+C4h] [rbp-3Ch]
  unsigned __int16 v48; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v49; // [rsp+CAh] [rbp-36h]
  __int64 v50; // [rsp+D0h] [rbp-30h]
  unsigned int v51; // [rsp+D8h] [rbp-28h]
  unsigned int v52; // [rsp+DCh] [rbp-24h]
  int *v53; // [rsp+E0h] [rbp-20h]
  unsigned __int16 v54; // [rsp+E8h] [rbp-18h] BYREF
  int v55; // [rsp+ECh] [rbp-14h]
  _SLIST_ENTRY *v56; // [rsp+F0h] [rbp-10h]
  int *v57; // [rsp+F8h] [rbp-8h]
  _DWORD v58[7]; // [rsp+100h] [rbp+0h] BYREF
  char v59; // [rsp+11Ch] [rbp+1Ch]

  v12 = 0;
  v13 = a12;
  v29 = *(_WORD *)(a3 + 48);
  v15 = 1;
  v30 = a4;
  v35 = 0LL;
  v28 = a2;
  v31 = a1;
  v57 = a12;
  v26 = 0;
  v34 = 0;
  if ( *(_QWORD *)(a3 + 16) == a3 + 16 )
  {
    *a12 = 1;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v32, (PSLIST_ENTRY *)&v33, &v26, &v27) )
  {
    v16 = (int *)v33;
    memset(v33, 0, 0x250uLL);
    TlShimSetDirectClassifyMetadata(v31, v28, *(_WORD *)(a3 + 48), a7, a8, a9, a10, a11, v16);
    WfpAleCopySecurityRealmIdFromEndpoint(v31, &v34);
    v17 = v29;
    if ( ((v29 - 12) & 0xFFFD) != 0 )
    {
      v18 = *(_BYTE *)(a8 + 44) == 0;
      v36 = v31;
      v37 = v28;
      v38 = v30;
      v39 = a5;
      v40 = a6;
      v42 = *(_DWORD *)(a3 + 40);
      v41 = (__int64 *)a8;
      v43 = !v18;
      v44 = &v34;
      v19 = &v36;
    }
    else
    {
      v45 = v31;
      v46 = v28;
      v47 = v30;
      v48 = a5;
      v49 = a6;
      v51 = *(_DWORD *)(a3 + 40);
      v20 = *(_BYTE *)(a7 + 16) & 1;
      v50 = a7;
      v52 = v20;
      v53 = &v34;
      v19 = &v45;
    }
    *((_QWORD *)v16 + 1) = v19;
    if ( a7 )
      v21 = *(_QWORD *)(a7 + 8);
    else
      v21 = *(_QWORD *)(a8 + 48);
    if ( (unsigned __int8)KfdDirectClassify(v17, *(_QWORD *)(a3 + 32), v16, v21, a3 + 16, v58) )
    {
      if ( v58[0] == 4097 )
      {
        if ( (v59 & 1) != 0 )
        {
          v12 = 2;
        }
        else
        {
          v22 = *(__int16 **)(a3 + 32);
          if ( !v22 )
          {
            v23 = v32;
            if ( ((v29 - 12) & 0xFFFD) != 0 )
            {
              TlShimMarshalOutTransportFields(v37, v38, v39, v40, v41, v42, v43, (__int64)v44, (__int64)v32);
              v55 = 15;
            }
            else
            {
              TlShimMarshalInTransportFields(v46, v47, v48, v49, v50, v51, v52, (__int64)v53, (__int64)v32);
              v55 = 14;
            }
            v56 = v23;
            v22 = (__int16 *)&v54;
            v54 = v29;
          }
          memset(v16, 0, 0x250uLL);
          TlShimSetDirectClassifyMetadata(v31, v28, *(_WORD *)(a3 + 48), a7, a8, a9, a10, a11, v16);
          if ( a7 )
            v24 = *(_QWORD *)(a7 + 8);
          else
            v24 = *(_QWORD *)(a8 + 48);
          WfpShimIndicateDiscardGeneral(v29, (int)v22, (int)v16, v24, 0, (__int64)v58);
          v13 = v57;
        }
      }
      else
      {
        v12 = 1;
      }
      WfpShimReturnStorageForClassifyValues(&v32, (_SLIST_ENTRY **)&v33, &v26, &v27);
      *v13 = v12;
    }
    else
    {
      WfpShimReturnStorageForClassifyValues(&v32, (_SLIST_ENTRY **)&v33, &v26, &v27);
      v15 = 0;
    }
    WfpNamedPoolFree(0x52537049u, &v35);
  }
  else
  {
    *a12 = 0;
  }
  return v15;
}
