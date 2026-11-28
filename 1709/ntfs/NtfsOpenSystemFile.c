/*
 * XREFs of NtfsOpenSystemFile @ 0x1C0136388
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsUpdateAttributeTable @ 0x1C016BCB0 (NtfsUpdateAttributeTable.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C01368B8 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsOpenSystemFile(_QWORD *a1, __int64 *a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  int v7; // r14d
  __int64 *v9; // r15
  _UNICODE_STRING *v11; // rax
  __int16 v12; // cx
  int v13; // r9d
  bool v14; // sf
  volatile signed __int32 *v15; // r8
  int v16; // eax
  volatile signed __int32 v17; // edx
  __int64 v18; // rsi
  volatile signed __int32 v19; // edx
  signed __int64 v20; // r9
  bool v21; // zf
  signed __int64 v22; // r14
  __int64 v23; // rcx
  bool v24; // zf
  signed __int64 v25; // rbx
  __int64 result; // rax
  __int64 PrerestartScb; // [rsp+48h] [rbp-70h]
  int v28; // [rsp+58h] [rbp-60h] BYREF
  __int16 v29; // [rsp+5Ch] [rbp-5Ch]
  __int16 v30; // [rsp+5Eh] [rbp-5Ah]
  _UNICODE_STRING *v31; // [rsp+60h] [rbp-58h]
  _UNICODE_STRING v32; // [rsp+68h] [rbp-50h] BYREF

  v7 = a4;
  v9 = a2;
  PrerestartScb = *a2;
  v11 = 0LL;
  v31 = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&v32, L"$Bad");
    v11 = &v32;
    v31 = &v32;
  }
  if ( !PrerestartScb )
  {
    v29 = 0;
    v28 = v7;
    if ( v7 )
      v12 = v7;
    else
      v12 = 1;
    v30 = v12;
    PrerestartScb = NtfsCreatePrerestartScb((_DWORD)a1, a3, (unsigned int)&v28, a6, (__int64)v11, 0, 0);
    NtfsAcquireExclusiveScbEx(a1, PrerestartScb, 0);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 496) |= 0x20u;
  if ( a5 )
  {
    *(_QWORD *)(PrerestartScb + 24) = -*(_DWORD *)(a3 + 348) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 348) - 1);
    v15 = (volatile signed __int32 *)(PrerestartScb + 184);
    v16 = *(_DWORD *)(PrerestartScb + 184);
    if ( (v16 & 0x20000) == 0 || *(_QWORD *)(PrerestartScb + 32) >= a5 )
      goto LABEL_18;
    v18 = *(_QWORD *)(PrerestartScb + 448);
    if ( a5 < v18 )
      v18 = a5;
    if ( v18 <= *(_QWORD *)(PrerestartScb + 40) )
    {
LABEL_18:
      *(_QWORD *)(PrerestartScb + 32) = a5;
      if ( (*v15 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1191422LL);
        v15 = (volatile signed __int32 *)(PrerestartScb + 184);
      }
      v17 = *v15;
      if ( (*v15 & 0x20000) == 0 )
        goto LABEL_20;
      v23 = *(_QWORD *)(PrerestartScb + 448);
      if ( v23 >= a5 )
      {
        if ( *(_QWORD *)(PrerestartScb + 40) <= a5 )
        {
LABEL_20:
          *(_QWORD *)(PrerestartScb + 40) = a5;
          _InterlockedOr(v15, 0x20u);
          v9 = a2;
          goto LABEL_11;
        }
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v25 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v25 < v23 )
          {
            if ( (v17 & 0x200) != 0 && v23 != v25 && (_BYTE)NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191422LL);
              v15 = (volatile signed __int32 *)(PrerestartScb + 184);
            }
            *(_QWORD *)(PrerestartScb + 448) = v25;
          }
          goto LABEL_20;
        }
        if ( (v17 & 0x200) == 0 )
        {
LABEL_77:
          *(_QWORD *)(PrerestartScb + 448) = a5;
          goto LABEL_20;
        }
        v24 = v23 == a5;
      }
      else
      {
        v24 = (*v15 & 0x200) == 0;
      }
      if ( !v24 && (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191422LL);
        v15 = (volatile signed __int32 *)(PrerestartScb + 184);
      }
      goto LABEL_77;
    }
    if ( (v16 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1191421LL);
      v15 = (volatile signed __int32 *)(PrerestartScb + 184);
    }
    v19 = *v15;
    if ( (*v15 & 0x20000) != 0 )
    {
      v20 = *(_QWORD *)(PrerestartScb + 448);
      if ( v20 < v18 )
      {
        v21 = (*v15 & 0x200) == 0;
        goto LABEL_54;
      }
      if ( *(_QWORD *)(PrerestartScb + 40) > v18 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) )
        {
          if ( v18 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v19 & 0x200) != 0 && v20 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191421LL);
              v15 = (volatile signed __int32 *)(PrerestartScb + 184);
            }
            *(_QWORD *)(PrerestartScb + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v22 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v22 < v20 )
            {
              if ( (v19 & 0x200) != 0 && v20 != v22 && (_BYTE)NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191421LL);
                v15 = (volatile signed __int32 *)(PrerestartScb + 184);
              }
              *(_QWORD *)(PrerestartScb + 448) = v22;
            }
            v7 = a4;
          }
          goto LABEL_58;
        }
        if ( (v19 & 0x200) == 0 )
          goto LABEL_57;
        v21 = v20 == v18;
LABEL_54:
        if ( !v21 && (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191421LL);
          v15 = (volatile signed __int32 *)(PrerestartScb + 184);
        }
LABEL_57:
        *(_QWORD *)(PrerestartScb + 448) = v18;
      }
    }
LABEL_58:
    *(_QWORD *)(PrerestartScb + 40) = v18;
    goto LABEL_18;
  }
  NtfsUpdateScbFromAttribute((__int64)a1, PrerestartScb, 0LL, a4);
  if ( *(_QWORD *)(PrerestartScb + 32) > *(_QWORD *)(PrerestartScb + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      1191411,
      v13,
      *(_QWORD *)(PrerestartScb + 168) + 8LL,
      *(_QWORD *)(PrerestartScb + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10200122DF3LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1191411LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(PrerestartScb + 168) + 8,
      *(_QWORD *)(PrerestartScb + 168),
      1191411LL);
  }
LABEL_11:
  if ( a6 != 160 )
  {
    _InterlockedAnd((volatile signed __int32 *)(PrerestartScb + 184), 0xFFF7FFFF);
    v14 = *(__int16 *)(PrerestartScb + 444) < 0;
    *(_WORD *)(PrerestartScb + 444) &= 0xFF00u;
    if ( !v14 )
    {
      *(_DWORD *)(PrerestartScb + 436) = 0;
      *(_BYTE *)(PrerestartScb + 446) = 0;
    }
  }
  if ( v7 == 3 || v7 == 8 )
  {
    if ( !*(_QWORD *)(PrerestartScb + 264) )
    {
      NtfsIncrementCloseCounts(PrerestartScb, 1, 0);
      *(_QWORD *)(PrerestartScb + 264) = 1LL;
    }
  }
  else
  {
    NtfsCreateInternalAttributeStream((__int64)a1, PrerestartScb, 1, 0, 0LL, 0LL);
  }
  result = PrerestartScb;
  *v9 = PrerestartScb;
  return result;
}
