/*
 * XREFs of ShimIpDiscardV6 @ 0x1C0002144
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0003D90 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C0059F8C (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C005F494 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall ShimIpDiscardV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  unsigned int v10; // edi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // ebx
  _DWORD *v20; // rax
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD v23[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v25[2]; // [rsp+68h] [rbp-98h] BYREF
  int v26; // [rsp+6Ch] [rbp-94h]
  _QWORD *v27; // [rsp+70h] [rbp-90h]
  _DWORD v28[148]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[20]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v10 = 0;
  v22 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(3LL) )
    return 0LL;
  v21 = 0;
  v25[0] = 2;
  v26 = 10;
  v27 = v29;
  memset(v29, 0, sizeof(v29));
  v16 = **(_QWORD **)(a3 + 16);
  LODWORD(v29[0]) = 11;
  LODWORD(v29[2]) = 11;
  v29[1] = v16;
  v17 = *(_QWORD *)(a2 + 40);
  LOBYTE(v29[5]) = *(_BYTE *)(a3 + 24);
  v18 = *(_QWORD *)(a3 + 8);
  v19 = *(_DWORD *)(a2 + 8);
  v29[7] = v18 + 16;
  LODWORD(v29[11]) = a5;
  LODWORD(v29[4]) = 1;
  v29[3] = a1;
  LODWORD(v29[6]) = 4;
  LODWORD(v29[8]) = 3;
  LODWORD(v29[9]) = v19;
  LODWORD(v29[10]) = 3;
  LODWORD(v29[15]) = *(_DWORD *)(v17 + 20);
  LODWORD(v29[14]) = 3;
  LODWORD(v29[17]) = *(_DWORD *)(v17 + 24);
  v20 = *(_DWORD **)a2;
  LODWORD(v29[16]) = 3;
  LODWORD(v29[19]) = *v20;
  LODWORD(v29[13]) = a6 != 0;
  LODWORD(v29[18]) = 3;
  LODWORD(v29[12]) = 3;
  memset(v28, 0, sizeof(v28));
  v28[10] = a7;
  v28[70] = *(_DWORD *)(a8 + 20);
  v23[1] = a10;
  v28[18] = v19;
  v28[19] = a4;
  v28[0] = 772;
  v23[0] = 0;
  v24 = 0LL;
  if ( (unsigned int)ShimIndicateDiscard(
                       2,
                       3,
                       (unsigned int)v25,
                       (unsigned int)v28,
                       a9,
                       (__int64)v23,
                       0,
                       (__int64)&v21,
                       (__int64)&v24,
                       (__int64)&v22) == 4097 )
  {
    if ( (v21 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v10 = 1;
      ShimIndicateDiscardNoClassify(3, (unsigned int)v25, (unsigned int)v28, a9, v22, v24);
    }
  }
  return v10;
}
