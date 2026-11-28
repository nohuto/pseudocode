/*
 * XREFs of ShimIpForwardDiscard @ 0x1C013BB10
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0003D90 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C0059F8C (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C005F494 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C013BA38 (ShimGetFwdLayerArrivalIFInfo.c)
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
        int a11)
{
  unsigned int v11; // ebx
  const char *v15; // rdi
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
  __int128 v35; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v36[2]; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+6Ch] [rbp-94h]
  _QWORD *v38; // [rsp+70h] [rbp-90h]
  _DWORD v39[148]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v40[30]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v11 = 0;
  v33 = a3;
  v34 = 0;
  if ( (a1 & 0xFFFFFFFB) == 0 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(9LL) )
    {
      memset(v40, 0, sizeof(v40));
      v15 = "\b";
      v16 = a7;
      LODWORD(v40[0]) = 3;
      v18 = *(unsigned int ***)(a7 + 16);
      LODWORD(v40[1]) = _byteswap_ulong(*a6);
      LODWORD(v40[3]) = _byteswap_ulong(**v18);
      LODWORD(v40[2]) = 3;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( a1 != 41 )
    return 1LL;
  if ( (unsigned int)KfdIsLayerEmpty(11LL) )
    return 0LL;
  memset(v40, 0, sizeof(v40));
  v15 = (const char *)&unk_1C01B4108;
  LODWORD(v40[0]) = 11;
  v16 = a7;
  v40[1] = a6;
  v40[3] = **(_QWORD **)(a7 + 16);
  LODWORD(v40[2]) = 11;
LABEL_9:
  memset(v39, 0, sizeof(v39));
  v39[20] = **(_DWORD **)a4;
  v19 = 2LL * *((unsigned __int16 *)v15 + 8);
  v39[10] = a8;
  v36[0] = *(_WORD *)v15;
  v37 = *((_DWORD *)v15 + 2);
  v38 = v40;
  v39[0] |= 0x804u;
  LOBYTE(v40[v19 + 1]) = *(_BYTE *)(v16 + 24);
  v20 = *(_DWORD *)(a2 + 8);
  LODWORD(v40[v19]) = 1;
  v21 = 2LL * *((unsigned __int16 *)v15 + 9);
  v40[v21 + 1] = a2 + 16;
  LODWORD(v40[v21]) = 4;
  v22 = 2LL * *((unsigned __int16 *)v15 + 10);
  v40[v22 + 1] = a4 + 16;
  v23 = v33;
  LODWORD(v40[v22]) = 4;
  v24 = 2LL * *((unsigned __int16 *)v15 + 11);
  LODWORD(v40[v24 + 1]) = v20;
  v25 = *(_DWORD *)(a4 + 8);
  LODWORD(v40[v24]) = 3;
  v26 = 2LL * *((unsigned __int16 *)v15 + 12);
  LODWORD(v40[v26 + 1]) = v23;
  LODWORD(v40[v26]) = 3;
  v27 = 2LL * *((unsigned __int16 *)v15 + 13);
  LODWORD(v40[v27]) = 3;
  LODWORD(v40[v27 + 1]) = v25;
  v28 = 2LL * *((unsigned __int16 *)v15 + 14);
  LODWORD(v40[v28]) = 3;
  LODWORD(v40[v28 + 1]) = a5;
  if ( a10 )
  {
    v29 = 2LL * *((unsigned __int16 *)v15 + 15);
    LODWORD(v40[v29]) = 3;
    LODWORD(v40[v29 + 1]) = 1;
  }
  ShimGetFwdLayerArrivalIFInfo(a1, a9, a2, (__int64)v15, (__int64)v40);
  v30 = *((_WORD *)v15 + 2);
  v31 = *(_WORD *)v15;
  v32 = 2LL * *((unsigned __int16 *)v15 + 18);
  LODWORD(v35) = 0;
  *((_QWORD *)&v35 + 1) = 0LL;
  LODWORD(v40[v32]) = 0;
  LODWORD(v40[2 * *((unsigned __int16 *)v15 + 19)]) = 0;
  DWORD1(v35) = a11;
  if ( (unsigned int)ShimIndicateDiscard(v31, v30, v36, (__int64)v39, a9, &v35, 0, &v33, (_QWORD *)&v35 + 1, &v34) == 4097 )
  {
    if ( (v33 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v11 = 1;
      ShimIndicateDiscardNoClassify(*((_WORD *)v15 + 2), (__int64)v36, (__int64)v39, a9, v34, *((__int64 *)&v35 + 1));
    }
  }
  return v11;
}
