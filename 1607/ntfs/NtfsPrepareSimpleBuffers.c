/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C0008910
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0008138 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C0002538 (NtfsFillIrpBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C0002C40 (NtfsMapCompressionContext.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003D8C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0004D90 (NtfsAllocateCompressionBuffer.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0009618 (NtfsSetupSubrequest.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsTransformUsaBlock @ 0x1C001CB6C (NtfsTransformUsaBlock.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C0037A78 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C010DEF0 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  bool v10; // dl
  __int64 v12; // rdi
  char v13; // al
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rcx
  bool v17; // r12
  signed __int64 v18; // rcx
  unsigned int v19; // ebp
  int v20; // ecx
  unsigned int v21; // eax
  int v22; // r9d
  PVOID v23; // r15
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // r13d
  __int64 v27; // rdi
  void *v28; // rcx
  int v29; // r9d
  char v30; // r15
  __int64 v31; // rcx
  unsigned int v32; // r10d
  __int64 v33; // rdx
  char v34; // r8
  unsigned int v35; // edi
  int v36; // edx
  bool v37; // zf
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  _QWORD *v43; // rbp
  __int64 result; // rax
  int v45; // eax
  bool v46; // [rsp+51h] [rbp-77h]
  unsigned int v47; // [rsp+54h] [rbp-74h]
  int v48; // [rsp+58h] [rbp-70h]
  unsigned int v49; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v50; // [rsp+60h] [rbp-68h] BYREF
  __int64 v51; // [rsp+68h] [rbp-60h] BYREF
  __int64 v52[3]; // [rsp+70h] [rbp-58h] BYREF
  char v53; // [rsp+D0h] [rbp+8h]
  char v55; // [rsp+E0h] [rbp+18h]
  __int64 v56; // [rsp+E8h] [rbp+20h]

  v56 = a4;
  v47 = 0;
  v53 = *(_BYTE *)(a1 + 8) & 1;
  v10 = *(_BYTE *)(a1 + 24) != 4;
  v48 = 0;
  v46 = v10;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  if ( *(_BYTE *)(a1 + 24) == 4 && (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v48 = 8;
    if ( (dword_1C0078E70 & 0x200000) != 0 )
    {
      v48 = 12;
    }
    else if ( a3 == *(_QWORD *)(v12 + 64) && (*(_DWORD *)(v12 + 4) & 0x1000) != 0 )
    {
      v13 = LfsCheckWriteThroughIo(*(_QWORD *)(v12 + 224));
      v15 = v14;
      if ( v13 )
        v15 = 12;
      v48 = v15;
    }
  }
  if ( v10 || (v55 = 1, (*(_WORD *)(a3 + 444) & 0x80FF) != 0x8000) )
    v55 = 0;
  v16 = *(_QWORD *)(a3 + 488);
  v17 = v16 && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0;
  if ( *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790094LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790094LL);
  }
  if ( *(_BYTE *)(a8 + 110) )
  {
    v18 = *(_QWORD *)(a8 + 160);
    if ( a4 >= v18 )
      return 0xFFFFFFFFLL;
    v19 = a5;
    if ( a4 + a5 > v18 )
      v19 = v18 - a4;
  }
  else
  {
    v19 = a5;
  }
  if ( !v10 && ((*(_DWORD *)(a3 + 496) & 8) != 0 || v17) )
  {
    v20 = *(_DWORD *)(a8 + 68);
    if ( *(_DWORD *)(a8 + 76) == v20 )
    {
      v50 = v19;
      v23 = NtfsMapCompressionContext(a8, a2);
      if ( !*(_QWORD *)(a8 + 32) || *(_DWORD *)(a8 + 40) < v19 )
      {
        NtfsAllocateCompressionBuffer(a1, a3, a2, a8, &v50, 0);
        if ( v50 >= v19 )
        {
          if ( !v53 )
            *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = a8;
        }
        else
        {
          v19 = v50;
          if ( !v53 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790206LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790206LL);
          }
        }
      }
      if ( v17 )
      {
        if ( !v23 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790230LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790230LL);
        }
        NtfsEncryptBuffers(
          (_DWORD)v23 + *(_DWORD *)(a8 + 64),
          a3,
          v56,
          v19,
          (__int64)v23 + *(unsigned int *)(a8 + 64),
          *(_QWORD *)(a8 + 32));
      }
      else
      {
        if ( *(_WORD *)a3 == 1798 )
        {
          v24 = *(_DWORD *)(v12 + 352);
        }
        else if ( *(_WORD *)a3 == 1797 )
        {
          v24 = *(_DWORD *)(v12 + 4788);
        }
        else
        {
          v24 = *(_DWORD *)(a3 + 672);
        }
        if ( !v24 || v19 < v24 || v19 % v24 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 790287, v22, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xD5000C0F0FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790287LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790287LL);
        }
        NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v19, *(_DWORD *)(a8 + 64));
      }
      a4 = v56;
      *(_QWORD *)(a8 + 68) = 0LL;
      v21 = 0;
      *(_DWORD *)(a8 + 76) = v19;
    }
    else
    {
      v21 = *(_DWORD *)(a8 + 68);
      v19 = *(_DWORD *)(a8 + 76) - v20;
    }
  }
  else
  {
    v21 = *(_DWORD *)(a8 + 64);
    *(_DWORD *)(a8 + 76) = v19;
    *(_QWORD *)(a8 + 68) = 0LL;
  }
  v25 = 0;
  v49 = v21;
  v50 = 0;
  *a7 = 0;
  v26 = a4 & *(_DWORD *)(*(_QWORD *)(a1 + 64) + 472LL);
  if ( v19 )
  {
    while ( 1 )
    {
      if ( *a7 == 8 )
        goto LABEL_117;
      v27 = a4 >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL);
      while ( *(_DWORD *)(a1 + 256) )
      {
        v28 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v28 )
        {
          CcUnpinData(v28);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      v30 = NtfsLookupAllocation(a1, a3, v27, v52, &v51);
      if ( !v30 )
      {
        v31 = *(_QWORD *)(a1 + 64);
        if ( (*(_DWORD *)(v31 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v31 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 790398, v29, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C0F7ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790398LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790398LL);
        }
      }
      if ( !v55 )
        goto LABEL_76;
      if ( !v30 )
      {
        if ( !v53 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790445LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790445LL);
        }
        v25 = v50;
        v43 = (_QWORD *)a2;
        result = v47;
        if ( !v50 )
          *(_QWORD *)(a8 + 68) = 0LL;
        goto LABEL_118;
      }
      if ( *(_QWORD *)(a8 + 48) && !v17 )
      {
        NtfsDeallocateCompressionBuffer(a1, (_QWORD *)a2, a8, 1);
        v32 = *(_DWORD *)(a8 + 64);
        v49 = v32;
      }
      else
      {
LABEL_76:
        v32 = v49;
      }
      v33 = *(_QWORD *)(a1 + 64);
      v34 = *(_BYTE *)(v33 + 480);
      if ( (v51 << v34) - (unsigned __int64)v26 >= v19 )
        v35 = v19;
      else
        v35 = (v51 << v34) - v26;
      if ( !v35 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 790540, v26, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C100CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790540LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790540LL);
      }
      if ( v30 )
        break;
      if ( v46 && (!*a7 || (*(_DWORD *)(v33 + 4) & 0x10) != 0) )
      {
        v43 = (_QWORD *)a2;
        NtfsFillIrpBuffer(a1, a2, v35, v32, 0);
        if ( (*(_DWORD *)(a2 + 16) & 2) != 0
          && (*(_BYTE *)(a3 + 4) & 0x20) != 0
          && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
          && !(unsigned __int8)NtfsReserveClusters(a1, a3, v56, v35, 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790684LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790684LL);
        }
        v45 = *(_DWORD *)(a8 + 68);
        v25 = v50;
        *(_DWORD *)(a8 + 72) = v45;
        *(_DWORD *)(a8 + 68) = v35 + v45;
        result = v35 + v47;
        goto LABEL_118;
      }
      v41 = *(_DWORD *)(v33 + 4);
      v25 = v50;
      if ( (v41 & 0x10) == 0 )
        goto LABEL_117;
LABEL_96:
      v42 = *(_DWORD *)(a8 + 68);
      v47 += v35;
      v19 -= v35;
      *(_DWORD *)(a8 + 72) = v42;
      v26 = 0;
      v49 = v35 + v32;
      *(_DWORD *)(a8 + 68) = v35 + v42;
      a4 = v35 + v56;
      v56 = a4;
      if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 || !v19 )
        goto LABEL_117;
    }
    if ( !v52[0] && !v26 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 790560, v26, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C1020LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790560LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790560LL);
    }
    v36 = v48;
    if ( v19 == v35 )
    {
      v37 = *a7 == 0;
      if ( *a7 )
      {
LABEL_88:
        if ( !v37 )
        {
          v36 |= 0x200u;
          v48 = v36;
        }
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                             a1,
                                                                             a2,
                                                                             a3,
                                                                             v56,
                                                                             v26 + (v52[0] << v34),
                                                                             v32,
                                                                             v35,
                                                                             v36,
                                                                             a6);
        v38 = *(_QWORD *)(a8 + 80);
        v25 = v50;
        if ( !*(_QWORD *)(v38 + 16LL * (unsigned int)*a7 + 8) )
          goto LABEL_117;
        v32 = v49;
        v25 = v35 + v50;
        *(_DWORD *)(v38 + 16LL * (unsigned int)*a7) = v49;
        v39 = (unsigned int)*a7;
        v40 = *(_QWORD *)(a8 + 80);
        v50 = v25;
        *(_DWORD *)(v40 + 16 * v39 + 4) = v35;
        ++*a7;
        goto LABEL_96;
      }
      v36 = v48 | 0x100;
      v48 |= 0x100u;
    }
    v37 = *a7 == 0;
    goto LABEL_88;
  }
LABEL_117:
  result = v47;
  v43 = (_QWORD *)a2;
LABEL_118:
  if ( v55 && !v25 )
  {
    *(_BYTE *)(a8 + 109) = 1;
    NtfsDeallocateCompressionBuffer(a1, v43, a8, 1);
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
  {
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = 0;
  }
  return result;
}
