/*
 * XREFs of USBPORT_Split_iBulkInterruptTransfer @ 0x1C0035BB4
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0010CB0 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_TxSetState @ 0x1C000DE50 (USBPORT_TxSetState.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_MakeSplitTransfer @ 0x1C0035A68 (USBPORT_MakeSplitTransfer.c)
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
  __int64 ***v27; // rax
  _QWORD *v28; // rcx
  unsigned int v29; // esi
  int v30; // r15d
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rax
  ULONG_PTR v35; // rbx
  unsigned int SplitTransfer; // eax
  __int64 **v37; // rcx
  __int64 *v38; // rax
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  __int64 *v41; // rax
  __int64 *v42; // rbx
  __int64 *v43; // rax
  int v45; // [rsp+20h] [rbp-40h]
  unsigned int *v46; // [rsp+30h] [rbp-30h]
  unsigned int v47; // [rsp+38h] [rbp-28h]
  unsigned int v48; // [rsp+40h] [rbp-20h]
  __int64 *v49; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v50; // [rsp+58h] [rbp-8h]
  unsigned int v51; // [rsp+A0h] [rbp+40h]
  __int64 v52; // [rsp+A8h] [rbp+48h] BYREF
  ULONG_PTR v53; // [rsp+B0h] [rbp+50h]

  v52 = a2;
  v6 = *(unsigned __int16 *)(a3 + 428);
  v7 = a6 % v6;
  v9 = a6 / v6;
  *(_DWORD *)(a4 + 52) = 1;
  v11 = v6 * v9;
  v51 = v6 * v9;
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
  v50 = &v49;
  v17 = &v49;
  v49 = (__int64 *)&v49;
  if ( v14 )
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)(a4 + 116);
      if ( !v18 )
        break;
      v19 = *(_DWORD *)(a4 + 116);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v18, 0x70627375u);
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
      v45 = 4;
      *v23 = v26;
      v23[1] = v24[1];
      v23[2] = v24[2];
      *((_QWORD *)v23 + 6) = *((_QWORD *)v24 + 6);
      *(_DWORD *)(v21 + 52) = 2;
      *(_DWORD *)(v21 + 616) = 0;
      *(_DWORD *)(v21 + 112) = 2;
      USBPORT_TxSetState(a1, 0LL, v21, 21, v45);
      *(_QWORD *)(v21 + 448) = v21;
      *(_QWORD *)(v21 + 448) = v21 + *(unsigned int *)(v21 + 120);
      *(_QWORD *)(v21 + 408) = v21 + 400;
      *(_QWORD *)(v21 + 400) = v21 + 400;
      v27 = (__int64 ***)(v21 + 496);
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
      v28 = v50;
      if ( *v50 != (__int64 *)&v49 )
        __fastfail(3u);
      *(_QWORD *)(v21 + 504) = v50;
      *v27 = &v49;
      ++v16;
      *v28 = v27;
      v50 = (__int64 **)(v21 + 496);
      if ( v16 >= v14 )
      {
        v17 = (__int64 **)v49;
        goto LABEL_11;
      }
    }
    while ( 1 )
    {
      v42 = v49;
      if ( v49 == (__int64 *)&v49 )
        break;
      v43 = (__int64 *)*v49;
      if ( (__int64 **)v49[1] != &v49 || (__int64 *)v43[1] != v49 )
        __fastfail(3u);
      v49 = (__int64 *)*v49;
      v43[1] = (__int64)&v49;
      USBPORT_AssertSig((ULONG_PTR)(v42 - 62), *((_DWORD *)v42 - 112), 0x43787254u);
      ExFreePoolWithTag(v42 - 62, 0x70627375u);
    }
    return 3221225626LL;
  }
  else
  {
LABEL_11:
    v29 = *(_DWORD *)(a4 + 356);
    v30 = 0;
    LODWORD(v52) = 0;
    a6 = 0;
    if ( v29 )
    {
      v31 = a5;
      do
      {
        v32 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_QWORD *)(v33 + 8) = v29;
          *(_QWORD *)(v33 + 16) = a6;
          *(_QWORD *)(v33 + 24) = (unsigned int)v52;
          *(_DWORD *)v33 = 1299476595;
          v17 = (__int64 **)v49;
        }
        v34 = *v17;
        if ( v17[1] != (__int64 *)&v49 || (__int64 **)v34[1] != v17 )
          __fastfail(3u);
        v35 = (ULONG_PTR)(v17 - 62);
        v49 = v34;
        v53 = v35;
        v34[1] = (__int64)&v49;
        USBPORT_AssertSig(v35, *(_DWORD *)(v35 + 48), 0x43787254u);
        v48 = v13;
        v47 = v29;
        v46 = &a6;
        *(_DWORD *)(v35 + 460) = v30++;
        SplitTransfer = USBPORT_MakeSplitTransfer(a1, a4 + 896, v35, v51, v45, &v52, v46, v47, v48);
        v37 = *(__int64 ***)(v31 + 8);
        v29 = SplitTransfer;
        v13 += *(_DWORD *)(v35 + 356);
        v38 = (__int64 *)(v35 + 496);
        if ( *v37 != (__int64 *)v31 )
          __fastfail(3u);
        *(_QWORD *)(v35 + 504) = v37;
        *v38 = v31;
        *v37 = v38;
        v39 = (_QWORD *)(v35 + 480);
        *(_QWORD *)(v31 + 8) = v38;
        v40 = *(_QWORD **)(a4 + 472);
        if ( *v40 != a4 + 464 )
          __fastfail(3u);
        *v39 = a4 + 464;
        *(_QWORD *)(v35 + 488) = v40;
        *v40 = v39;
        v17 = (__int64 **)v49;
        *(_QWORD *)(a4 + 472) = v39;
      }
      while ( v29 );
    }
    while ( v17 != &v49 )
    {
      v41 = *v17;
      if ( v17[1] != (__int64 *)&v49 || (__int64 **)v41[1] != v17 )
        __fastfail(3u);
      v49 = *v17;
      v41[1] = (__int64)&v49;
      USBPORT_AssertSig((ULONG_PTR)(v17 - 62), *((_DWORD *)v17 - 112), 0x43787254u);
      ExFreePoolWithTag(v17 - 62, 0x70627375u);
      v17 = (__int64 **)v49;
    }
    *(_DWORD *)(*(_QWORD *)(a4 + 472) - 116LL) |= 0x20u;
    return 0LL;
  }
}
