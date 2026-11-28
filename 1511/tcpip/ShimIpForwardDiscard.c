/*
 * XREFs of ShimIpForwardDiscard @ 0x1C0134ED4
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C0053058 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C01349B8 (ShimIndicateDiscardNoClassify.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C0134E04 (ShimGetFwdLayerArrivalIFInfo.c)
 */

__int64 __fastcall ShimIpForwardDiscard(
        unsigned int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10,
        unsigned int a11)
{
  unsigned int v11; // ebx
  unsigned __int16 *v15; // rdi
  __int64 v16; // rsi
  unsigned int **v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int16 v30; // dx
  unsigned __int16 v31; // cx
  __int64 v32; // rax
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v35[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v37[2]; // [rsp+68h] [rbp-98h] BYREF
  int v38; // [rsp+6Ch] [rbp-94h]
  _QWORD *v39; // [rsp+70h] [rbp-90h]
  _DWORD v40[148]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v41[28]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v11 = 0;
  v33 = a3;
  v34 = 0;
  if ( (a1 & 0xFFFFFFFB) == 0 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(9LL) )
    {
      memset(v41, 0, sizeof(v41));
      v15 = (unsigned __int16 *)&unk_1C0193060;
      v16 = a7;
      LODWORD(v41[0]) = 3;
      v18 = *(unsigned int ***)(a7 + 16);
      LODWORD(v41[1]) = _byteswap_ulong(*a6);
      LODWORD(v41[3]) = _byteswap_ulong(**v18);
      LODWORD(v41[2]) = 3;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( a1 != 41 )
    return 1LL;
  if ( (unsigned int)KfdIsLayerEmpty(11LL) )
    return 0LL;
  memset(v41, 0, sizeof(v41));
  v15 = (unsigned __int16 *)&unk_1C0193088;
  LODWORD(v41[0]) = 11;
  v16 = a7;
  v41[1] = a6;
  v41[3] = **(_QWORD **)(a7 + 16);
  LODWORD(v41[2]) = 11;
LABEL_9:
  memset(v40, 0, sizeof(v40));
  v40[20] = **(_DWORD **)a4;
  v19 = 2LL * v15[8];
  v40[10] = a8;
  v37[0] = *v15;
  v38 = *((_DWORD *)v15 + 2);
  v39 = v41;
  v40[0] |= 0x804u;
  LOBYTE(v41[v19 + 1]) = *(_BYTE *)(v16 + 24);
  v20 = *(_DWORD *)(a2 + 8);
  LODWORD(v41[v19]) = 1;
  v21 = 2LL * v15[9];
  v41[v21 + 1] = a2 + 16;
  LODWORD(v41[v21]) = 4;
  v22 = 2LL * v15[10];
  v41[v22 + 1] = a4 + 16;
  v23 = v33;
  LODWORD(v41[v22]) = 4;
  v24 = 2LL * v15[11];
  LODWORD(v41[v24 + 1]) = v20;
  v25 = *(_DWORD *)(a4 + 8);
  LODWORD(v41[v24]) = 3;
  v26 = 2LL * v15[12];
  LODWORD(v41[v26 + 1]) = v23;
  LODWORD(v41[v26]) = 3;
  v27 = 2LL * v15[13];
  LODWORD(v41[v27]) = 3;
  LODWORD(v41[v27 + 1]) = v25;
  v28 = 2LL * v15[14];
  LODWORD(v41[v28]) = 3;
  LODWORD(v41[v28 + 1]) = a5;
  if ( a10 )
  {
    v29 = 2LL * v15[15];
    LODWORD(v41[v29]) = 3;
    LODWORD(v41[v29 + 1]) = 1;
  }
  ShimGetFwdLayerArrivalIFInfo(a1, a9, a2, (__int64)v15, (__int64)v41);
  v30 = v15[2];
  v31 = *v15;
  v32 = 2LL * v15[18];
  v35[0] = 0;
  v36 = 0LL;
  LODWORD(v41[v32]) = 0;
  LODWORD(v41[2 * v15[19]]) = 0;
  v35[1] = a11;
  if ( (unsigned int)ShimIndicateDiscard(v31, v30, v37, (__int64)v40, a9, v35, 0, &v33, &v36, &v34) == 4097 )
  {
    if ( (v33 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v11 = 1;
      ShimIndicateDiscardNoClassify(v15[2], (__int64)v37, (__int64)v40, a9, v34, v36);
    }
  }
  return v11;
}
