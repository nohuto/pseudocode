/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C0067D6C
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpAleInsertEndpoint @ 0x1C00681A8 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r14d
  _DWORD *v8; // rbx
  bool v9; // zf
  unsigned __int16 v10; // dx
  int v11; // r13d
  int v12; // r12d
  char v13; // r15
  __int64 v15; // rax
  __int16 v16; // cx
  int v17; // r8d
  int v18; // edx
  unsigned int **v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // [rsp+80h] [rbp-51h] BYREF
  __int16 v23; // [rsp+82h] [rbp-4Fh]
  void *v24; // [rsp+88h] [rbp-49h] BYREF
  int v25; // [rsp+90h] [rbp-41h]
  __int64 v26; // [rsp+98h] [rbp-39h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-31h]
  char v28[8]; // [rsp+A8h] [rbp-29h]
  int v29[2]; // [rsp+B0h] [rbp-21h]
  char v30[40]; // [rsp+B8h] [rbp-19h] BYREF

  v23 = a3;
  v7 = 0;
  v24 = 0LL;
  v8 = 0LL;
  v22 = 0;
  v9 = *(_WORD *)(a1 + 40) == 2;
  *(_QWORD *)v28 = 0LL;
  if ( v9 )
  {
    v10 = 40;
    v25 = 40;
    *(_QWORD *)v29 = &unk_1C01BDCB8;
    if ( !a2 )
    {
      LODWORD(v27) = 0;
LABEL_4:
      v11 = 0;
      LODWORD(v26) = 0;
      v12 = 0;
      v13 = 0;
      goto LABEL_5;
    }
    v19 = *(unsigned int ***)(a2 + 16);
    LODWORD(v26) = 3;
    LODWORD(v27) = _byteswap_ulong(**v19);
  }
  else
  {
    LODWORD(v26) = 11;
    v10 = 42;
    v25 = 42;
    *(_QWORD *)v29 = &unk_1C01BDCD6;
    if ( !a2 )
    {
      v27 = 0LL;
      goto LABEL_4;
    }
    v27 = **(_QWORD **)(a2 + 16);
  }
  v20 = *(_QWORD *)(a2 + 8);
  v13 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v28 = *(_QWORD *)(v20 + 16);
  v21 = *(_QWORD *)(v20 + 40);
  v12 = *(_DWORD *)(v21 + 20);
  v11 = *(_DWORD *)(v21 + 24);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v10) || (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
  {
    v15 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u, &v24);
    v7 = v15;
    v8 = v24;
    if ( !v15 )
    {
      memset(v24, 0, 0x150uLL);
      v16 = v23;
      v17 = v29[0];
      v18 = (unsigned __int16)v25;
      v8[3] = 1;
      *((_QWORD *)v8 + 2) = a1;
      *((_QWORD *)v8 + 5) = TcpCreateListenerInspectComplete;
      *((_QWORD *)v8 + 4) = a5;
      *((_QWORD *)v8 + 26) = a2;
      *((_WORD *)v8 + 108) = v16;
      *((_BYTE *)v8 + 72) = 1;
      *((_QWORD *)v8 + 3) = WfpAlepAuthorizeListenCompletion;
      v7 = WfpAlepAuthorizeOrClassifyListen(
             a1,
             v18,
             v17,
             a2,
             (__int64)&v26,
             v16,
             v13,
             v28[0],
             v12,
             v11,
             (__int64)v8,
             0,
             0,
             (__int64)&v22,
             v30);
    }
  }
  if ( v22 )
    v7 = 259;
  if ( !v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x20u);
    if ( !*(_QWORD *)(a1 + 544) )
      WfpAleInsertEndpoint(a1);
    v8 = v24;
  }
  if ( v8 )
    WfpPoolFree(&v24);
  return v7;
}
