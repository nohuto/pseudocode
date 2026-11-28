/*
 * XREFs of ShimIpForwardDiscard @ 0x1C0143E84
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C007D3D4 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0065FA8 (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C006703C (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C0143DAC (ShimGetFwdLayerArrivalIFInfo.c)
 */

__int64 __fastcall ShimIpForwardDiscard(
        unsigned int a1,
        __int64 a2,
        int a3,
        int **a4,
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
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // cx
  __int64 v30; // rax
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v33; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v34[2]; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+6Ch] [rbp-94h]
  _QWORD *v36; // [rsp+70h] [rbp-90h]
  _DWORD v37[148]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v38[30]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v11 = 0;
  v31 = a3;
  v32 = 0;
  if ( (a1 & 0xFFFFFFFB) == 0 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(9LL) )
    {
      memset(v38, 0, sizeof(v38));
      v15 = "\b";
      v16 = a7;
      LODWORD(v38[0]) = 3;
      v18 = *(unsigned int ***)(a7 + 16);
      LODWORD(v38[1]) = _byteswap_ulong(*a6);
      LODWORD(v38[3]) = _byteswap_ulong(**v18);
      LODWORD(v38[2]) = 3;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( a1 != 41 )
    return 1LL;
  if ( (unsigned int)KfdIsLayerEmpty(11LL) )
    return 0LL;
  memset(v38, 0, sizeof(v38));
  v15 = (const char *)&unk_1C01C67B8;
  LODWORD(v38[0]) = 11;
  v16 = a7;
  v38[1] = a6;
  v38[3] = **(_QWORD **)(a7 + 16);
  LODWORD(v38[2]) = 11;
LABEL_9:
  memset(v37, 0, sizeof(v37));
  v19 = **a4;
  v37[10] = a8;
  v34[0] = *(_WORD *)v15;
  v35 = *((_DWORD *)v15 + 2);
  v36 = v38;
  v20 = 2LL * *((unsigned __int16 *)v15 + 8);
  v37[20] = v19;
  LOBYTE(v19) = *(_BYTE *)(v16 + 24);
  v37[0] |= 0x804u;
  LOBYTE(v38[v20 + 1]) = v19;
  v21 = *((unsigned __int16 *)v15 + 9);
  LODWORD(v38[v20]) = 1;
  v21 *= 2LL;
  v38[v21 + 1] = a2 + 16;
  LODWORD(v38[v21]) = 4;
  v22 = 2LL * *((unsigned __int16 *)v15 + 10);
  v38[v22 + 1] = a4 + 2;
  v23 = *((unsigned __int16 *)v15 + 11);
  LODWORD(v38[v22]) = 4;
  v23 *= 2LL;
  LODWORD(v38[v23 + 1]) = *(_DWORD *)(a2 + 8);
  LODWORD(v22) = v31;
  LODWORD(v38[v23]) = 3;
  v24 = 2LL * *((unsigned __int16 *)v15 + 12);
  LODWORD(v38[v24 + 1]) = v22;
  LODWORD(v22) = *((_DWORD *)a4 + 2);
  LODWORD(v38[v24]) = 3;
  v25 = 2LL * *((unsigned __int16 *)v15 + 13);
  LODWORD(v38[v25 + 1]) = v22;
  v26 = 2LL * *((unsigned __int16 *)v15 + 14);
  LODWORD(v38[v25]) = 3;
  LODWORD(v38[v26]) = 3;
  LODWORD(v38[v26 + 1]) = a5;
  if ( a10 )
  {
    v27 = 2LL * *((unsigned __int16 *)v15 + 15);
    LODWORD(v38[v27]) = 3;
    LODWORD(v38[v27 + 1]) = 1;
  }
  ShimGetFwdLayerArrivalIFInfo(a1, a9, a2, (__int64)v15, (__int64)v38);
  v28 = *((_WORD *)v15 + 2);
  v29 = *(_WORD *)v15;
  v30 = 2LL * *((unsigned __int16 *)v15 + 18);
  LODWORD(v33) = 0;
  *((_QWORD *)&v33 + 1) = 0LL;
  LODWORD(v38[v30]) = 0;
  LODWORD(v38[2 * *((unsigned __int16 *)v15 + 19)]) = 0;
  DWORD1(v33) = a11;
  if ( (unsigned int)ShimIndicateDiscard(v29, v28, v34, (__int64)v37, a9, &v33, 0, &v31, (_QWORD *)&v33 + 1, &v32) == 4097 )
  {
    if ( (v31 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v11 = 1;
      ShimIndicateDiscardNoClassify(*((_WORD *)v15 + 2), (__int64)v34, (__int64)v37, a9, v32, *((__int64 *)&v33 + 1));
    }
  }
  return v11;
}
