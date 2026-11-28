/*
 * XREFs of AleIsReauthNeeded @ 0x1C0027980
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00274E0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C00BDEA0 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(
        unsigned __int16 *SpinLock,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _DWORD *a6,
        _BYTE *a7)
{
  int v9; // esi
  __int64 v10; // r12
  int v11; // edi
  __int64 v12; // r8
  char v13; // r15
  bool v14; // cl
  PKSPIN_LOCK v15; // r14
  int v16; // ebp
  __int64 v17; // rax
  int v18; // r13d
  __int64 v19; // rcx
  char v20; // al
  _BYTE *v21; // r12
  unsigned __int16 v22; // ax
  bool v23; // r13
  bool v24; // zf
  unsigned __int16 v25; // ax
  bool v26; // r12
  unsigned __int16 v27; // ax
  bool v28; // r14
  unsigned __int16 v29; // ax
  int v30; // eax
  int v31; // edi
  int v32; // edi
  int v33; // eax
  int v34; // edi
  int v35; // edi
  int v37; // ecx
  char v38; // r14
  int v39; // eax
  char v40; // al
  _QWORD *v41; // rcx
  int v42; // [rsp+20h] [rbp-78h] BYREF
  bool v43; // [rsp+24h] [rbp-74h]
  bool v44; // [rsp+25h] [rbp-73h]
  bool v45; // [rsp+26h] [rbp-72h]
  char v46; // [rsp+27h] [rbp-71h]
  int v47; // [rsp+28h] [rbp-70h] BYREF
  int v48; // [rsp+2Ch] [rbp-6Ch] BYREF
  int v49; // [rsp+30h] [rbp-68h] BYREF
  int v50; // [rsp+34h] [rbp-64h] BYREF
  __int64 v51; // [rsp+38h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF

  v9 = 0;
  v10 = a3;
  v11 = 0;
  KfdGetLayerCacheEpoch(SpinLock[200], &v42, a3);
  v13 = 1;
  v14 = *((_DWORD *)SpinLock + 94) != v42;
  if ( (*((_DWORD *)SpinLock + 9) & 0x80000) != 0 )
  {
    v11 = 512;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFF7FFFF);
  }
  if ( v14 )
    v11 |= 1u;
  v15 = (PKSPIN_LOCK)(SpinLock + 136);
  if ( (SpinLock[148] & 1) != 0 && a2 != *((_DWORD *)SpinLock + 75) )
    v12 = 1LL;
  else
    LOBYTE(v12) = 0;
  if ( (*((_DWORD *)SpinLock + 9) & 0x8000) != 0
    && a2
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock + 136, a2, v12) )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFF7FFF);
  }
  if ( (_BYTE)v12 )
    v11 |= 8u;
  v16 = 2048;
  if ( (*((_DWORD *)SpinLock + 8) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 9) & 0x800) != 0 )
  {
    v11 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFF7FF);
  }
  if ( v10 )
  {
    v17 = *(_QWORD *)(v10 + 56);
    v18 = 1;
  }
  else
  {
    v18 = 0;
    v17 = *(_QWORD *)(a4 + 32);
  }
  v19 = *(_QWORD *)(v17 + 16);
  v51 = v19;
  if ( (SpinLock[148] & 1) == 0 )
    goto LABEL_54;
  if ( *((_DWORD *)SpinLock + 76) == v42
    && *v15 == v19
    && (v18 != 1 ? (v20 = *((_BYTE *)SpinLock + 289)) : (v20 = *((_BYTE *)SpinLock + 288)), v20) )
  {
    v21 = a7;
    *a7 = v20;
    if ( *((_DWORD *)SpinLock + 76) == v42 )
      goto LABEL_22;
  }
  else
  {
    v21 = a7;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( *((_DWORD *)SpinLock + 76) != v42 )
    goto LABEL_51;
  if ( *v15 != v51 )
  {
    v41 = (_QWORD *)*((_QWORD *)SpinLock + 35);
    if ( !v41 )
      goto LABEL_51;
    while ( *(v41 - 1) != v51 )
    {
      v41 = (_QWORD *)*v41;
      if ( !v41 )
        goto LABEL_51;
    }
  }
  if ( v18 == 1 )
    v40 = *((_BYTE *)SpinLock + 288);
  else
    v40 = *((_BYTE *)SpinLock + 289);
  if ( v40 )
  {
    *v21 = v40;
    v38 = 1;
    goto LABEL_52;
  }
LABEL_51:
  v38 = 0;
LABEL_52:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v38 )
    goto LABEL_22;
  v10 = a3;
LABEL_54:
  v39 = 4;
  if ( v10 )
    v39 = 2;
  v11 |= v39;
LABEL_22:
  v22 = 86;
  if ( SpinLock[20] == 2 )
    v22 = 82;
  KfdGetLayerUniFilterEpoch(v22, &v47);
  v23 = *((_DWORD *)SpinLock + 96) != v47;
  v24 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 96) = v47;
  v25 = 87;
  v43 = v23;
  if ( v24 )
    v25 = 83;
  KfdGetLayerUniFilterEpoch(v25, &v48);
  v26 = *((_DWORD *)SpinLock + 97) != v48;
  v24 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 97) = v48;
  v27 = 88;
  v44 = v26;
  if ( v24 )
    v27 = 84;
  KfdGetLayerUniFilterEpoch(v27, &v49);
  v28 = *((_DWORD *)SpinLock + 98) != v49;
  v24 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 98) = v49;
  v29 = 89;
  v45 = v28;
  if ( v24 )
    v29 = 85;
  KfdGetLayerUniFilterEpoch(v29, &v50);
  if ( *((_DWORD *)SpinLock + 99) == v50 )
    v13 = 0;
  v46 = v13;
  *((_DWORD *)SpinLock + 99) = v50;
  if ( v23 )
    v30 = 1024;
  else
    v30 = 0;
  v31 = v30 | v11;
  if ( !v26 )
    v16 = 0;
  v32 = v16 | v31;
  if ( v28 )
    v33 = 4096;
  else
    v33 = 0;
  v34 = v33 | v32;
  if ( v13 )
    v9 = 0x2000;
  v35 = v9 | v34;
  if ( (*((_DWORD *)SpinLock + 9) & 0x800000) != 0 )
  {
    v35 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFF7FFFFF);
  }
  if ( !v35 )
    return 0;
  v37 = v42;
  *a5 = v35;
  *a6 = v37;
  return 1;
}
