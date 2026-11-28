/*
 * XREFs of WfpAleAuthorizeRAW @ 0x1C00AC09C
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C009F0B0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0083E68 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00A49DC (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeRAW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r13d
  __int64 v5; // rsi
  int v7; // edi
  unsigned __int16 v8; // dx
  int v9; // r12d
  __int64 v10; // r15
  char v11; // r14
  __int64 v13; // rax
  _DWORD *v14; // rsi
  __int64 v15; // rcx
  unsigned __int16 *v16; // r8
  unsigned __int16 v17; // dx
  unsigned int **v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // [rsp+58h] [rbp-61h]
  _BYTE v23[4]; // [rsp+70h] [rbp-49h] BYREF
  int v24; // [rsp+74h] [rbp-45h]
  __int128 v25; // [rsp+78h] [rbp-41h] BYREF
  __int64 v26; // [rsp+88h] [rbp-31h]
  void *v27; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int16 *v28; // [rsp+98h] [rbp-21h]
  __int64 v29; // [rsp+A0h] [rbp-19h]
  _DWORD v30[10]; // [rsp+A8h] [rbp-11h] BYREF

  v4 = 0;
  v29 = a3;
  v5 = a1;
  v26 = a1;
  v27 = 0LL;
  v23[0] = 0;
  v30[0] = 0;
  v7 = 0;
  memset(&v30[2], 0, 0x20uLL);
  if ( *(_WORD *)(v5 + 40) == 2 )
  {
    v8 = 36;
    v24 = 36;
    v28 = (unsigned __int16 *)&unk_1C0189250;
    if ( !a4 )
    {
      DWORD2(v25) = 0;
LABEL_4:
      v9 = 0;
      LODWORD(v25) = 0;
      LOBYTE(v10) = 0;
      v11 = 0;
      goto LABEL_5;
    }
    v18 = *(unsigned int ***)(a4 + 16);
    LODWORD(v25) = 3;
    DWORD2(v25) = _byteswap_ulong(**v18);
  }
  else
  {
    v8 = 38;
    v24 = 38;
    v28 = (unsigned __int16 *)&unk_1C0189270;
    if ( !a4 )
    {
      *((_QWORD *)&v25 + 1) = 0LL;
      goto LABEL_4;
    }
    v19 = *(_QWORD **)(a4 + 16);
    LODWORD(v25) = 11;
    *((_QWORD *)&v25 + 1) = *v19;
  }
  v20 = *(_QWORD *)(a4 + 8);
  v11 = *(_BYTE *)(a4 + 24);
  v21 = *(_QWORD *)(v20 + 40);
  v10 = *(_QWORD *)(v20 + 16);
  v9 = *(_DWORD *)(v21 + 20);
  v4 = *(_DWORD *)(v21 + 24);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    v13 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u, &v27);
    v14 = v27;
    v7 = v13;
    if ( !v13 )
    {
      memset(v27, 0, 0x150uLL);
      v15 = v26;
      v16 = v28;
      v17 = v24;
      v14[3] = 7;
      *((_QWORD *)v14 + 2) = v15;
      *((_BYTE *)v14 + 72) = 1;
      *((_QWORD *)v14 + 26) = a4;
      *((_QWORD *)v14 + 5) = RawBindEndpointInspectComplete;
      *((_QWORD *)v14 + 4) = v29;
      *((_QWORD *)v14 + 3) = WfpAlepAuthorizeRawCompletion;
      v7 = WfpAlepAuthorizeOrClassifyRaw(
             v15,
             v17,
             v16,
             a4,
             &v25,
             v11,
             v10,
             v9,
             v4,
             (__int64)v14,
             0,
             v22,
             v23,
             (__int64)v30);
    }
    if ( v14 )
      WfpPoolFree(&v27);
    v5 = v26;
  }
  if ( v7 >= 0 )
  {
    if ( v23[0] )
    {
      return 259;
    }
    else if ( a4 )
    {
      WfpAleSetBoundLocalAddress(v5, a4);
    }
  }
  return (unsigned int)v7;
}
