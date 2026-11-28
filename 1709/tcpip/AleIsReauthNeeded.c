/*
 * XREFs of AleIsReauthNeeded @ 0x1C0057D80
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C00AB51C (AleEdgeIFsUpdateOriginalProfileId.c)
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
  int v9; // r14d
  int v11; // ebp
  __int64 v12; // r15
  __int64 v13; // r8
  bool v14; // cl
  PKSPIN_LOCK v15; // rsi
  int v16; // edi
  int v17; // ebp
  __int64 v18; // rax
  int v19; // r12d
  __int64 v20; // r13
  char v21; // al
  _BYTE *v22; // r15
  unsigned __int16 v23; // ax
  bool v24; // r15
  bool v25; // zf
  unsigned __int16 v26; // ax
  bool v27; // r12
  unsigned __int16 v28; // ax
  bool v29; // si
  unsigned __int16 v30; // ax
  bool v31; // al
  int v32; // ecx
  int v33; // edi
  int v34; // ecx
  int v35; // r14d
  int v36; // edi
  bool v38; // r13
  int v39; // eax
  char v40; // al
  _QWORD *v41; // rax
  char v42; // al
  int v43; // [rsp+20h] [rbp-68h] BYREF
  bool v44; // [rsp+24h] [rbp-64h]
  bool v45; // [rsp+25h] [rbp-63h]
  bool v46; // [rsp+26h] [rbp-62h]
  bool v47; // [rsp+27h] [rbp-61h]
  int v48; // [rsp+28h] [rbp-60h] BYREF
  int v49; // [rsp+2Ch] [rbp-5Ch] BYREF
  int v50; // [rsp+30h] [rbp-58h] BYREF
  int v51; // [rsp+34h] [rbp-54h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF

  v9 = 0;
  v11 = 0;
  v12 = a3;
  KfdGetLayerCacheEpoch(SpinLock[200], &v43);
  v14 = *((_DWORD *)SpinLock + 94) != v43;
  if ( (*((_DWORD *)SpinLock + 9) & 0x80000) != 0 )
  {
    v11 = 512;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFF7FFFF);
  }
  if ( v14 )
    v11 |= 1u;
  v15 = (PKSPIN_LOCK)(SpinLock + 136);
  LOBYTE(v13) = (SpinLock[148] & 1) != 0 && a2 != *((_DWORD *)SpinLock + 75);
  if ( (*((_DWORD *)SpinLock + 9) & 0x8000) != 0
    && a2
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock + 136, a2, v13) )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFF7FFF);
  }
  v16 = v11 | 8;
  if ( !(_BYTE)v13 )
    v16 = v11;
  v17 = 2048;
  if ( (*((_DWORD *)SpinLock + 8) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 9) & 0x800) != 0 )
  {
    v16 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFF7FF);
  }
  if ( v12 )
  {
    v18 = *(_QWORD *)(v12 + 56);
    v19 = 1;
  }
  else
  {
    v18 = *(_QWORD *)(a4 + 32);
    v19 = 0;
  }
  v20 = *(_QWORD *)(v18 + 16);
  if ( (SpinLock[148] & 1) == 0 )
    goto LABEL_52;
  if ( *((_DWORD *)SpinLock + 76) == v43
    && *v15 == v20
    && (v19 != 1 ? (v21 = *((_BYTE *)SpinLock + 289)) : (v21 = *((_BYTE *)SpinLock + 288)), v21) )
  {
    v22 = a7;
    *a7 = v21;
    if ( *((_DWORD *)SpinLock + 76) == v43 )
      goto LABEL_22;
  }
  else
  {
    v22 = a7;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( *((_DWORD *)SpinLock + 76) == v43 )
  {
    if ( *v15 == v20 )
    {
      v38 = 0;
      if ( v19 == 1 )
        v40 = *((_BYTE *)SpinLock + 288);
      else
        v40 = *((_BYTE *)SpinLock + 289);
      if ( v40 )
      {
        *v22 = v40;
        v38 = 1;
      }
      goto LABEL_50;
    }
    v41 = (_QWORD *)*((_QWORD *)SpinLock + 35);
    if ( v41 )
    {
      while ( *(v41 - 1) != v20 )
      {
        v41 = (_QWORD *)*v41;
        if ( !v41 )
          goto LABEL_49;
      }
      if ( v19 == 1 )
        v42 = *((_BYTE *)SpinLock + 288);
      else
        v42 = *((_BYTE *)SpinLock + 289);
      if ( v42 )
        *v22 = v42;
      v38 = v42 != 0;
      goto LABEL_50;
    }
  }
LABEL_49:
  v38 = 0;
LABEL_50:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v38 )
    goto LABEL_22;
  v12 = a3;
LABEL_52:
  v39 = 2;
  if ( !v12 )
    v39 = 4;
  v16 |= v39;
LABEL_22:
  v23 = 82;
  if ( SpinLock[20] != 2 )
    v23 = 86;
  KfdGetLayerUniFilterEpoch(v23, &v48);
  v24 = *((_DWORD *)SpinLock + 96) != v48;
  v25 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 96) = v48;
  v26 = 83;
  v44 = v24;
  if ( !v25 )
    v26 = 87;
  KfdGetLayerUniFilterEpoch(v26, &v49);
  v27 = *((_DWORD *)SpinLock + 97) != v49;
  v25 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 97) = v49;
  v28 = 84;
  v45 = v27;
  if ( !v25 )
    v28 = 88;
  KfdGetLayerUniFilterEpoch(v28, &v50);
  v29 = *((_DWORD *)SpinLock + 98) != v50;
  v25 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 98) = v50;
  v30 = 85;
  v46 = v29;
  if ( !v25 )
    v30 = 89;
  KfdGetLayerUniFilterEpoch(v30, &v51);
  v31 = *((_DWORD *)SpinLock + 99) != v51;
  v47 = v31;
  *((_DWORD *)SpinLock + 99) = v51;
  if ( v24 )
  {
    v32 = 1024;
    v17 = 3072;
  }
  else
  {
    v32 = 0;
  }
  if ( !v27 )
    v17 = v32;
  v33 = v17 | v16;
  if ( v29 )
  {
    v34 = 12288;
    v9 = 4096;
  }
  else
  {
    v34 = 0x2000;
  }
  v35 = v33 | v9;
  if ( v31 )
    v36 = v34 | v33;
  else
    v36 = v35;
  if ( (*((_DWORD *)SpinLock + 9) & 0x800000) != 0 )
  {
    v36 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFF7FFFFF);
  }
  if ( !v36 )
    return 0;
  *a5 = v36;
  *a6 = v43;
  return 1;
}
