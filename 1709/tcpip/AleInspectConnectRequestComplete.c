/*
 * XREFs of AleInspectConnectRequestComplete @ 0x1C014C6A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C014D758 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C014D7B8 (AlepCreateRedirectRecord.c)
 */

__int64 __fastcall AleInspectConnectRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        __int64 a6)
{
  __int64 v6; // rsi
  __int64 v11; // rbx
  _OWORD *v12; // rax
  _OWORD *v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // r9
  int RedirectRecord; // r8d
  _OWORD *v27; // rcx
  __int64 v28; // rdx
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int64 v46; // rax
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  _OWORD v58[20]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v59[10]; // [rsp+180h] [rbp+80h] BYREF

  v6 = (__int64)a5;
  v59[0] = 0;
  memset(&v59[2], 0, 0x20uLL);
  v11 = *(_QWORD *)(a1 + 80);
  memset(v58, 0, sizeof(v58));
  if ( a5 )
  {
    v12 = a5;
    v13 = v58;
    v14 = 2LL;
    do
    {
      v15 = v12[1];
      *v13 = *v12;
      v16 = v12[2];
      v13[1] = v15;
      v17 = v12[3];
      v13[2] = v16;
      v18 = v12[4];
      v13[3] = v17;
      v19 = v12[5];
      v13[4] = v18;
      v20 = v12[6];
      v13[5] = v19;
      v21 = v12[7];
      v12 += 8;
      v13[6] = v20;
      v13 += 8;
      *(v13 - 1) = v21;
      --v14;
    }
    while ( v14 );
    v22 = v12[1];
    *v13 = *v12;
    v23 = v12[2];
    v13[1] = v22;
    v24 = v12[3];
    v13[2] = v23;
    v13[3] = v24;
  }
  *(_QWORD *)(a1 + 72) = a6;
  *(_BYTE *)(a1 + 65) = 1;
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(*((_QWORD *)a2 + 1) + 152LL) |= 4u;
  while ( 1 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    v25 = a4;
    if ( v6 )
      v25 = v6;
    RedirectRecord = KfdClassify(*a2, a2, a3, v25, a1, v59);
    if ( RedirectRecord < 0 )
      break;
    if ( *(_BYTE *)(a1 + 88) )
      goto LABEL_22;
    v27 = *(_OWORD **)(a1 + 96);
    if ( !v27 )
    {
      if ( v6 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           *(PKSPIN_LOCK *)(v11 + 8),
                           (void *)(v11 + 176),
                           &v58[8],
                           *(__int64 *)&v58[18],
                           *((__int64 *)&v58[18] + 1),
                           *(__int64 *)&v58[19],
                           v11 + 312);
        if ( RedirectRecord >= 0 )
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v11 + 8) + 36LL), 0x2000u);
        v40 = *(_QWORD *)(v11 + 8);
        if ( v40 )
        {
          v41 = *(_QWORD *)(v40 + 552);
          if ( v41 )
          {
            v42 = *(_QWORD *)(v40 + 432);
            if ( v42 )
            {
              *(_QWORD *)(v42 + 348) = *(_QWORD *)(v41 + 461);
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 432LL) + 356LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 552LL)
                                                                                         + 469LL);
            }
          }
        }
      }
      break;
    }
    v28 = 2LL;
    v29 = v58;
    v6 = *(_QWORD *)(a1 + 96);
    do
    {
      v30 = v27[1];
      *v29 = *v27;
      v31 = v27[2];
      v29[1] = v30;
      v32 = v27[3];
      v29[2] = v31;
      v33 = v27[4];
      v29[3] = v32;
      v34 = v27[5];
      v29[4] = v33;
      v35 = v27[6];
      v29[5] = v34;
      v36 = v27[7];
      v27 += 8;
      v29[6] = v35;
      v29 += 8;
      *(v29 - 1) = v36;
      --v28;
    }
    while ( v28 );
    v37 = v27[1];
    *v29 = *v27;
    v38 = v27[2];
    v29[1] = v37;
    v39 = v27[3];
    v29[2] = v38;
    v29[3] = v39;
  }
  v43 = v58[1];
  *(_OWORD *)(v11 + 48) = v58[0];
  *(_DWORD *)(v11 + 40) = RedirectRecord;
  v44 = v58[2];
  *(_OWORD *)(v11 + 64) = v43;
  *(_BYTE *)(v11 + 44) = v6 != 0;
  v45 = v58[3];
  v46 = *(_QWORD *)&v58[16];
  *(_OWORD *)(v11 + 80) = v44;
  *(_QWORD *)(v11 + 304) = v46;
  v47 = v58[4];
  *(_OWORD *)(v11 + 96) = v45;
  v48 = v58[5];
  *(_OWORD *)(v11 + 112) = v47;
  v49 = v58[6];
  *(_OWORD *)(v11 + 128) = v48;
  v50 = v58[7];
  *(_OWORD *)(v11 + 144) = v49;
  *(_OWORD *)(v11 + 176) = v58[8];
  v51 = v58[10];
  *(_OWORD *)(v11 + 160) = v50;
  *(_OWORD *)(v11 + 192) = v58[9];
  v52 = v58[11];
  *(_OWORD *)(v11 + 208) = v51;
  v53 = v58[12];
  *(_OWORD *)(v11 + 224) = v52;
  v54 = v58[13];
  *(_OWORD *)(v11 + 240) = v53;
  v55 = v58[14];
  *(_OWORD *)(v11 + 256) = v54;
  v56 = v58[15];
  *(_OWORD *)(v11 + 272) = v55;
  *(_OWORD *)(v11 + 288) = v56;
LABEL_22:
  AlepCleanupModifiedConnectRedirectLayerData(*(_QWORD *)(a1 + 96));
  return FeReleaseCalloutContextList(*(_QWORD *)(a1 + 72));
}
