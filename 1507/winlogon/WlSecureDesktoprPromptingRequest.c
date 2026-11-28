/*
 * XREFs of WlSecureDesktoprPromptingRequest @ 0x140053E20
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x140053AC4 (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprPromptingRequest(
        __int64 a1,
        void *a2,
        int a3,
        __int128 *a4,
        __int128 *a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  _QWORD v32[6]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v34[6]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-38h]
  __int128 v36; // [rsp+D8h] [rbp-30h]
  __int128 v37; // [rsp+E8h] [rbp-20h]
  __int128 v38; // [rsp+F8h] [rbp-10h]
  __int128 v39; // [rsp+108h] [rbp+0h]
  __int128 v40; // [rsp+118h] [rbp+10h]
  int v41; // [rsp+128h] [rbp+20h]
  int v42; // [rsp+12Ch] [rbp+24h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  int v44; // [rsp+138h] [rbp+30h]
  int v45; // [rsp+13Ch] [rbp+34h]
  int v46; // [rsp+140h] [rbp+38h]
  int v47; // [rsp+148h] [rbp+40h]

  v33 = 0LL;
  memset_0(v34, 0, 0xE0uLL);
  v20 = *a4;
  v21 = a4[1];
  v47 = 2;
  v34[0] = v20;
  LODWORD(v33) = a3;
  v22 = a4[2];
  v34[1] = v21;
  v23 = a4[3];
  v34[2] = v22;
  v24 = a4[4];
  v34[3] = v23;
  v25 = a4[5];
  v34[4] = v24;
  v35 = *((_QWORD *)a4 + 12);
  v26 = *a5;
  v34[5] = v25;
  v27 = a5[1];
  v36 = v26;
  v28 = a5[2];
  v37 = v27;
  v29 = a5[3];
  v38 = v28;
  v30 = a5[4];
  v41 = a6;
  v42 = a7;
  v43 = a8;
  v44 = a9;
  v45 = a10;
  v46 = a11;
  v32[0] = a12;
  v32[1] = a13;
  v32[2] = a14;
  v32[3] = a15;
  v32[4] = a16;
  v39 = v29;
  v40 = v30;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)&v33, 0, (__int64)v32);
}
