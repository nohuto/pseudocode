/*
 * XREFs of AleInspectBindRequestComplete @ 0x1C01426A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C0143B60 (AlepCleanupModifiedBindRedirectLayerData.c)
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
  __int64 v12; // rsi
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  _OWORD *v22; // r9
  int v23; // eax
  _OWORD *v24; // rcx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 v37; // rax
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  _OWORD v43[10]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v44[10]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = a5;
  v7 = 0LL;
  v44[0] = 0;
  memset(&v44[2], 0, 0x20uLL);
  v12 = *(_QWORD *)(a1 + 80);
  memset(v43, 0, sizeof(v43));
  if ( a5 )
  {
    v13 = a5[1];
    v43[0] = *a5;
    v14 = a5[2];
    v43[1] = v13;
    v15 = a5[3];
    v43[2] = v14;
    v16 = a5[4];
    v43[3] = v15;
    v17 = a5[5];
    v43[4] = v16;
    v18 = a5[6];
    v43[5] = v17;
    v19 = a5[7];
    v43[6] = v18;
    v20 = a5[8];
    v43[7] = v19;
    v21 = a5[9];
    v43[8] = v20;
    v43[9] = v21;
  }
  *(_QWORD *)(a1 + 72) = a6;
  *(_BYTE *)(a1 + 65) = 1;
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(*((_QWORD *)a2 + 1) + 104LL) |= 4u;
  while ( 1 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    v22 = a4;
    if ( v6 )
      v22 = v6;
    v23 = KfdClassify(*a2, a2, a3, v22, a1, v44);
    if ( v23 < 0 )
      break;
    if ( *(_BYTE *)(a1 + 88) )
      goto LABEL_13;
    v24 = *(_OWORD **)(a1 + 96);
    if ( !v24 )
      break;
    v25 = v24[1];
    v6 = *(_OWORD **)(a1 + 96);
    v43[0] = *v24;
    v26 = v24[2];
    v43[1] = v25;
    v27 = v24[3];
    v43[2] = v26;
    v28 = v24[4];
    v43[3] = v27;
    v29 = v24[5];
    v43[4] = v28;
    v30 = v24[6];
    v43[5] = v29;
    v31 = v24[7];
    v43[6] = v30;
    v32 = v24[8];
    v43[7] = v31;
    v33 = v24[9];
    v43[8] = v32;
    v43[9] = v33;
  }
  v34 = v43[1];
  *(_OWORD *)(v12 + 40) = v43[0];
  *(_DWORD *)(v12 + 32) = v23;
  v35 = v43[2];
  *(_OWORD *)(v12 + 56) = v34;
  *(_BYTE *)(v12 + 36) = v6 != 0LL;
  v36 = v43[3];
  v37 = *(_QWORD *)(v12 + 8);
  *(_OWORD *)(v12 + 72) = v35;
  v38 = v43[4];
  *(_OWORD *)(v12 + 88) = v36;
  v39 = v43[5];
  *(_OWORD *)(v12 + 104) = v38;
  v40 = v43[6];
  *(_OWORD *)(v12 + 120) = v39;
  v41 = v43[7];
  *(_OWORD *)(v12 + 136) = v40;
  *(_OWORD *)(v12 + 152) = v41;
  if ( (*(_BYTE *)(v37 + 32) & 0x10) == 0 )
    v7 = *(_QWORD *)&v43[8];
  *(_QWORD *)(v12 + 168) = v7;
LABEL_13:
  AlepCleanupModifiedBindRedirectLayerData(*(_QWORD *)(a1 + 96));
  return FeReleaseCalloutContextList(*(_QWORD *)(a1 + 72));
}
