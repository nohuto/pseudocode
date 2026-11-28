/*
 * XREFs of USBPORT_Split_iBulkInterruptTransfer @ 0x1C0034C74
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DA40 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_TxSetState @ 0x1C00146A0 (USBPORT_TxSetState.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_MakeSplitTransfer @ 0x1C0034B28 (USBPORT_MakeSplitTransfer.c)
 */

__int64 __fastcall USBPORT_Split_iBulkInterruptTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  unsigned int v6; // r8d
  unsigned int v7; // edx
  int v9; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  unsigned int v13; // r12d
  unsigned int v14; // esi
  __int64 v15; // rdx
  unsigned int v16; // r14d
  __int64 **v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // r15d
  PVOID PoolWithTag; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  _OWORD *v23; // rcx
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int64 ***v27; // rcx
  unsigned int v28; // esi
  int v29; // r15d
  __int64 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rax
  ULONG_PTR v34; // rbx
  unsigned int SplitTransfer; // eax
  ULONG_PTR *v36; // rcx
  ULONG_PTR v37; // rax
  ULONG_PTR v38; // rcx
  ULONG_PTR *v39; // rax
  __int64 *v40; // rax
  __int64 *v41; // rbx
  __int64 *v42; // rax
  int v44; // [rsp+20h] [rbp-40h]
  unsigned int *v45; // [rsp+30h] [rbp-30h]
  unsigned int v46; // [rsp+38h] [rbp-28h]
  unsigned int v47; // [rsp+40h] [rbp-20h]
  __int64 *v48; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v49; // [rsp+58h] [rbp-8h]
  unsigned int v50; // [rsp+A0h] [rbp+40h]
  __int64 v51; // [rsp+A8h] [rbp+48h] BYREF
  ULONG_PTR v52; // [rsp+B0h] [rbp+50h]

  v51 = a2;
  v6 = *(unsigned __int16 *)(a3 + 428);
  v7 = a6 % v6;
  v9 = a6 / v6;
  *(_DWORD *)(a4 + 52) = 1;
  v11 = v6 * v9;
  v50 = v6 * v9;
  USBPORT_TxSetState(a1, v7, a4, 21, 14);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  v14 = *(_DWORD *)(a4 + 356) / v11 + 1;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1131704435;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  v16 = 0;
  v49 = &v48;
  v17 = &v48;
  v48 = (__int64 *)&v48;
  if ( v14 )
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)(a4 + 116);
      if ( !v18 )
        break;
      v19 = *(_DWORD *)(a4 + 116);
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v18, 0x70627375u);
      v21 = (__int64)PoolWithTag;
      if ( !PoolWithTag )
        break;
      memset(PoolWithTag, 0, v19);
      v22 = 7LL;
      v23 = (_OWORD *)v21;
      v24 = (_OWORD *)a4;
      do
      {
        *v23 = *v24;
        v23[1] = v24[1];
        v23[2] = v24[2];
        v23[3] = v24[3];
        v23[4] = v24[4];
        v23[5] = v24[5];
        v23[6] = v24[6];
        v23 += 8;
        v25 = v24[7];
        v24 += 8;
        *(v23 - 1) = v25;
        --v22;
      }
      while ( v22 );
      v26 = *v24;
      v44 = 4;
      *v23 = v26;
      v23[1] = v24[1];
      v23[2] = v24[2];
      *((_QWORD *)v23 + 6) = *((_QWORD *)v24 + 6);
      *(_DWORD *)(v21 + 52) = 2;
      *(_DWORD *)(v21 + 616) = 0;
      *(_DWORD *)(v21 + 112) = 2;
      USBPORT_TxSetState(a1, 0LL, v21, 21, v44);
      *(_QWORD *)(v21 + 448) = v21;
      *(_QWORD *)(v21 + 448) = v21 + *(unsigned int *)(v21 + 120);
      *(_QWORD *)(v21 + 408) = v21 + 400;
      *(_QWORD *)(v21 + 400) = v21 + 400;
      *(_QWORD *)(v21 + 296) = 0LL;
      *(_QWORD *)(v21 + 304) = 0LL;
      *(_QWORD *)(v21 + 264) = 0LL;
      *(_QWORD *)(v21 + 272) = 0LL;
      *(_QWORD *)(v21 + 480) = 0LL;
      *(_QWORD *)(v21 + 488) = 0LL;
      *(_QWORD *)(v21 + 496) = 0LL;
      *(_QWORD *)(v21 + 504) = 0LL;
      *(_QWORD *)v21 = 0LL;
      *(_QWORD *)(v21 + 8) = 0LL;
      *(_QWORD *)(v21 + 328) = 0LL;
      *(_QWORD *)(v21 + 336) = 0LL;
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = 0LL;
      *(_QWORD *)(v21 + 344) = 0LL;
      v27 = (__int64 ***)v49;
      *(_QWORD *)(v21 + 496) = &v48;
      *(_QWORD *)(v21 + 504) = v27;
      if ( *v27 != &v48 )
        __fastfail(3u);
      ++v16;
      *v27 = (__int64 **)(v21 + 496);
      v49 = (__int64 **)(v21 + 496);
      if ( v16 >= v14 )
      {
        v17 = (__int64 **)v48;
        goto LABEL_11;
      }
    }
    while ( 1 )
    {
      v41 = v48;
      if ( v48 == (__int64 *)&v48 )
        break;
      v42 = (__int64 *)*v48;
      if ( (__int64 **)v48[1] != &v48 || (__int64 *)v42[1] != v48 )
        __fastfail(3u);
      v48 = (__int64 *)*v48;
      v42[1] = (__int64)&v48;
      USBPORT_AssertSig((ULONG_PTR)(v41 - 62), *((_DWORD *)v41 - 112), 0x43787254u);
      ExFreePoolWithTag(v41 - 62, 0x70627375u);
    }
    return 3221225626LL;
  }
  else
  {
LABEL_11:
    v28 = *(_DWORD *)(a4 + 356);
    v29 = 0;
    LODWORD(v51) = 0;
    a6 = 0;
    if ( v28 )
    {
      v30 = a5;
      do
      {
        v31 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_QWORD *)(v32 + 8) = v28;
          *(_QWORD *)(v32 + 16) = a6;
          *(_QWORD *)(v32 + 24) = (unsigned int)v51;
          *(_DWORD *)v32 = 1299476595;
          v17 = (__int64 **)v48;
        }
        v33 = *v17;
        if ( v17[1] != (__int64 *)&v48 || (__int64 **)v33[1] != v17 )
          __fastfail(3u);
        v34 = (ULONG_PTR)(v17 - 62);
        v48 = v33;
        v52 = v34;
        v33[1] = (__int64)&v48;
        USBPORT_AssertSig(v34, *(_DWORD *)(v34 + 48), 0x43787254u);
        v47 = v13;
        v46 = v28;
        v45 = &a6;
        *(_DWORD *)(v34 + 460) = v29++;
        SplitTransfer = USBPORT_MakeSplitTransfer(a1, a4 + 896, v34, v50, v44, &v51, v45, v46, v47);
        v36 = *(ULONG_PTR **)(v30 + 8);
        v28 = SplitTransfer;
        v13 += *(_DWORD *)(v34 + 356);
        v37 = v34 + 496;
        *(_QWORD *)(v34 + 496) = v30;
        *(_QWORD *)(v34 + 504) = v36;
        if ( *v36 != v30 )
          __fastfail(3u);
        *v36 = v37;
        *(_QWORD *)(v30 + 8) = v37;
        v38 = v34 + 480;
        v39 = *(ULONG_PTR **)(a4 + 472);
        *(_QWORD *)(v34 + 480) = a4 + 464;
        *(_QWORD *)(v34 + 488) = v39;
        if ( *v39 != a4 + 464 )
          __fastfail(3u);
        *v39 = v38;
        v17 = (__int64 **)v48;
        *(_QWORD *)(a4 + 472) = v38;
      }
      while ( v28 );
    }
    while ( v17 != &v48 )
    {
      v40 = *v17;
      if ( v17[1] != (__int64 *)&v48 || (__int64 **)v40[1] != v17 )
        __fastfail(3u);
      v48 = *v17;
      v40[1] = (__int64)&v48;
      USBPORT_AssertSig((ULONG_PTR)(v17 - 62), *((_DWORD *)v17 - 112), 0x43787254u);
      ExFreePoolWithTag(v17 - 62, 0x70627375u);
      v17 = (__int64 **)v48;
    }
    *(_DWORD *)(*(_QWORD *)(a4 + 472) - 116LL) |= 0x20u;
    return 0LL;
  }
}
