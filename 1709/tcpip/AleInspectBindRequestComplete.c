/*
 * XREFs of AleInspectBindRequestComplete @ 0x1C014C460
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C014D730 (AlepCleanupModifiedBindRedirectLayerData.c)
 */

__int64 __fastcall AleInspectBindRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        _OWORD *a4,
        _OWORD *a5,
        __int64 a6)
{
  _OWORD *v6; // r14
  __int64 v7; // rdi
  __int64 v11; // rsi
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _OWORD *v21; // r9
  _OWORD *v22; // r12
  int v23; // eax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int64 v36; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  _OWORD v43[10]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v44[10]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = a5;
  v7 = 0LL;
  v44[0] = 0;
  memset(&v44[2], 0, 0x20uLL);
  v11 = *(_QWORD *)(a1 + 80);
  memset(v43, 0, sizeof(v43));
  if ( a5 )
  {
    v12 = a5[1];
    v43[0] = *a5;
    v13 = a5[2];
    v43[1] = v12;
    v14 = a5[3];
    v43[2] = v13;
    v15 = a5[4];
    v43[3] = v14;
    v16 = a5[5];
    v43[4] = v15;
    v17 = a5[6];
    v43[5] = v16;
    v18 = a5[7];
    v43[6] = v17;
    v19 = a5[8];
    v43[7] = v18;
    v20 = a5[9];
    v43[8] = v19;
    v43[9] = v20;
  }
  *(_QWORD *)(a1 + 72) = a6;
  *(_BYTE *)(a1 + 65) = 1;
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(*((_QWORD *)a2 + 1) + 104LL) |= 4u;
  while ( 1 )
  {
    v21 = a4;
    *(_QWORD *)(a1 + 96) = 0LL;
    if ( v6 )
      v21 = v6;
    v22 = v6;
    v23 = KfdClassify(*a2, a2, a3, v21, a1, v44);
    if ( v23 < 0 )
      break;
    if ( *(_BYTE *)(a1 + 88) )
      goto LABEL_13;
    v6 = *(_OWORD **)(a1 + 96);
    if ( !v6 )
      break;
    v24 = v6[1];
    v43[0] = *v6;
    v25 = v6[2];
    v43[1] = v24;
    v26 = v6[3];
    v43[2] = v25;
    v27 = v6[4];
    v43[3] = v26;
    v28 = v6[5];
    v43[4] = v27;
    v29 = v6[6];
    v43[5] = v28;
    v30 = v6[7];
    v43[6] = v29;
    v31 = v6[8];
    v43[7] = v30;
    v32 = v6[9];
    v43[8] = v31;
    v43[9] = v32;
  }
  v33 = v43[1];
  *(_OWORD *)(v11 + 40) = v43[0];
  *(_DWORD *)(v11 + 32) = v23;
  v34 = v43[2];
  *(_OWORD *)(v11 + 56) = v33;
  *(_BYTE *)(v11 + 36) = v22 != 0LL;
  v35 = v43[3];
  v36 = *(_QWORD *)(v11 + 8);
  *(_OWORD *)(v11 + 72) = v34;
  v37 = v43[4];
  *(_OWORD *)(v11 + 88) = v35;
  v38 = v43[5];
  *(_OWORD *)(v11 + 104) = v37;
  v39 = v43[6];
  *(_OWORD *)(v11 + 120) = v38;
  v40 = v43[7];
  *(_OWORD *)(v11 + 136) = v39;
  *(_OWORD *)(v11 + 152) = v40;
  if ( (*(_BYTE *)(v36 + 32) & 0x10) == 0 )
    v7 = *(_QWORD *)&v43[8];
  *(_QWORD *)(v11 + 168) = v7;
LABEL_13:
  AlepCleanupModifiedBindRedirectLayerData(*(_QWORD *)(a1 + 96));
  return FeReleaseCalloutContextList(*(_QWORD *)(a1 + 72));
}
