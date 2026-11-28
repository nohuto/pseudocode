/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C0090964
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0018FE0 (WfpAleInsertEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, _SLIST_ENTRY *a5)
{
  unsigned int v7; // r14d
  _SLIST_ENTRY *v8; // rbx
  bool v9; // zf
  unsigned __int16 v10; // dx
  int v11; // r13d
  int v12; // r12d
  char v13; // r15
  unsigned int **v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int16 v19; // cx
  unsigned __int16 *v20; // r8
  unsigned __int16 v21; // dx
  char v22; // [rsp+80h] [rbp-51h] BYREF
  __int16 v23; // [rsp+82h] [rbp-4Fh]
  void *v24; // [rsp+88h] [rbp-49h] BYREF
  int v25; // [rsp+90h] [rbp-41h]
  __int128 v26; // [rsp+98h] [rbp-39h] BYREF
  char v27[8]; // [rsp+A8h] [rbp-29h]
  int v28[2]; // [rsp+B0h] [rbp-21h]
  __int64 v29[5]; // [rsp+B8h] [rbp-19h] BYREF

  v23 = a3;
  v7 = 0;
  v24 = 0LL;
  v8 = 0LL;
  v22 = 0;
  v9 = *(_WORD *)(a1 + 40) == 2;
  *(_QWORD *)v27 = 0LL;
  if ( v9 )
  {
    v10 = 40;
    v25 = 40;
    *(_QWORD *)v28 = &unk_1C019F438;
    if ( !a2 )
    {
      DWORD2(v26) = 0;
LABEL_6:
      v11 = 0;
      LODWORD(v26) = 0;
      v12 = 0;
      v13 = 0;
      goto LABEL_7;
    }
    v15 = *(unsigned int ***)(a2 + 16);
    LODWORD(v26) = 3;
    DWORD2(v26) = _byteswap_ulong(**v15);
  }
  else
  {
    LODWORD(v26) = 11;
    v10 = 42;
    v25 = 42;
    *(_QWORD *)v28 = &unk_1C019F454;
    if ( !a2 )
    {
      *((_QWORD *)&v26 + 1) = 0LL;
      goto LABEL_6;
    }
    *((_QWORD *)&v26 + 1) = **(_QWORD **)(a2 + 16);
  }
  v16 = *(_QWORD *)(a2 + 8);
  v13 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v27 = *(_QWORD *)(v16 + 16);
  v17 = *(_QWORD *)(v16 + 40);
  v12 = *(_DWORD *)(v17 + 20);
  v11 = *(_DWORD *)(v17 + 24);
LABEL_7:
  if ( !(unsigned int)KfdIsLayerEmpty(v10) || (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
  {
    v18 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u, &v24);
    v7 = v18;
    v8 = (_SLIST_ENTRY *)v24;
    if ( !v18 )
    {
      memset(v24, 0, 0x150uLL);
      v19 = v23;
      v20 = *(unsigned __int16 **)v28;
      v21 = v25;
      *((_DWORD *)&v8->Next + 3) = 1;
      v8[1].Next = (_SLIST_ENTRY *)a1;
      *((_QWORD *)&v8[2].Next + 1) = TcpCreateListenerInspectComplete;
      v8[2].Next = a5;
      v8[13].Next = (_SLIST_ENTRY *)a2;
      *((_WORD *)&v8[13].Next + 4) = v19;
      *((_BYTE *)&v8[4].Next + 8) = 1;
      *((_QWORD *)&v8[1].Next + 1) = WfpAlepAuthorizeListenCompletion;
      v7 = WfpAlepAuthorizeOrClassifyListen(a1, v21, v20, a2, &v26, v19, v13, v27[0], v12, v11, v8, 0, 0, &v22, v29);
    }
  }
  if ( v22 )
    v7 = 259;
  if ( !v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x20u);
    if ( !*(_QWORD *)(a1 + 496) )
      WfpAleInsertEndpoint(a1);
    v8 = (_SLIST_ENTRY *)v24;
  }
  if ( v8 )
    WfpPoolFree(&v24);
  return v7;
}
