/*
 * XREFs of NtfsOpenSystemFile @ 0x1C0126FE0
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsUpdateAttributeTable @ 0x1C01A3F18 (NtfsUpdateAttributeTable.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreatePrerestartScb @ 0x1C01274D4 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsOpenSystemFile(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        signed __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  int v7; // r14d
  __int64 *v9; // r15
  _UNICODE_STRING *v11; // rax
  int v12; // r9d
  volatile signed __int32 *v13; // r8
  int v14; // eax
  __int64 v15; // rsi
  volatile signed __int32 v16; // edx
  signed __int64 v17; // r9
  bool v18; // zf
  signed __int64 v19; // r14
  volatile signed __int32 v20; // edx
  __int64 v21; // rcx
  bool v22; // zf
  signed __int64 v23; // rbx
  __int16 v24; // ax
  __int64 result; // rax
  __int64 PrerestartScb; // [rsp+48h] [rbp-70h]
  _UNICODE_STRING v27; // [rsp+68h] [rbp-50h] BYREF
  int v29; // [rsp+D8h] [rbp+20h]

  v29 = a4;
  v7 = a4;
  v9 = a2;
  PrerestartScb = *a2;
  v11 = 0LL;
  if ( (_DWORD)a4 == 8 )
  {
    RtlInitUnicodeString(&v27, L"$Bad");
    v11 = &v27;
  }
  if ( !PrerestartScb )
  {
    PrerestartScb = NtfsCreatePrerestartScb((int)a1, a3, (__int64)v11, 0, 0);
    NtfsAcquireExclusiveScbEx(a1, PrerestartScb, 0);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 496) |= 0x20u;
  if ( a5 )
  {
    *(_QWORD *)(PrerestartScb + 24) = -*(_DWORD *)(a3 + 348) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 348) - 1);
    v13 = (volatile signed __int32 *)(PrerestartScb + 184);
    v14 = *(_DWORD *)(PrerestartScb + 184);
    if ( (v14 & 0x20000) == 0 || *(_QWORD *)(PrerestartScb + 32) >= a5 )
      goto LABEL_45;
    v15 = *(_QWORD *)(PrerestartScb + 448);
    if ( a5 < v15 )
      v15 = a5;
    if ( v15 <= *(_QWORD *)(PrerestartScb + 40) )
    {
LABEL_45:
      *(_QWORD *)(PrerestartScb + 32) = a5;
      if ( (*v13 & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1191342LL);
        v13 = (volatile signed __int32 *)(PrerestartScb + 184);
      }
      v20 = *v13;
      if ( (*v13 & 0x20000) == 0 )
        goto LABEL_66;
      v21 = *(_QWORD *)(PrerestartScb + 448);
      if ( v21 >= a5 )
      {
        if ( *(_QWORD *)(PrerestartScb + 40) <= a5 )
        {
LABEL_66:
          *(_QWORD *)(PrerestartScb + 40) = a5;
          _InterlockedOr(v13, 0x20u);
          v9 = a2;
          goto LABEL_67;
        }
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v23 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v23 < v21 )
          {
            if ( (v20 & 0x200) != 0 && v21 != v23 && NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1191342LL);
              v13 = (volatile signed __int32 *)(PrerestartScb + 184);
            }
            *(_QWORD *)(PrerestartScb + 448) = v23;
          }
          goto LABEL_66;
        }
        if ( (v20 & 0x200) == 0 )
        {
LABEL_65:
          *(_QWORD *)(PrerestartScb + 448) = a5;
          goto LABEL_66;
        }
        v22 = v21 == a5;
      }
      else
      {
        v22 = (*v13 & 0x200) == 0;
      }
      if ( !v22 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1191342LL);
        v13 = (volatile signed __int32 *)(PrerestartScb + 184);
      }
      goto LABEL_65;
    }
    if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1191341LL);
      v13 = (volatile signed __int32 *)(PrerestartScb + 184);
    }
    v16 = *v13;
    if ( (*v13 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(PrerestartScb + 448);
      if ( v17 < v15 )
      {
        v18 = (*v13 & 0x200) == 0;
        goto LABEL_40;
      }
      if ( *(_QWORD *)(PrerestartScb + 40) > v15 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) )
        {
          if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v16 & 0x200) != 0 && v17 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1191341LL);
              v13 = (volatile signed __int32 *)(PrerestartScb + 184);
            }
            *(_QWORD *)(PrerestartScb + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v19 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v19 < v17 )
            {
              if ( (v16 & 0x200) != 0 && v17 != v19 && NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1191341LL);
                v13 = (volatile signed __int32 *)(PrerestartScb + 184);
              }
              *(_QWORD *)(PrerestartScb + 448) = v19;
            }
            v7 = v29;
          }
          goto LABEL_44;
        }
        if ( (v16 & 0x200) == 0 )
          goto LABEL_43;
        v18 = v17 == v15;
LABEL_40:
        if ( !v18 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1191341LL);
          v13 = (volatile signed __int32 *)(PrerestartScb + 184);
        }
LABEL_43:
        *(_QWORD *)(PrerestartScb + 448) = v15;
      }
    }
LABEL_44:
    *(_QWORD *)(PrerestartScb + 40) = v15;
    goto LABEL_45;
  }
  NtfsUpdateScbFromAttribute((__int64)a1, PrerestartScb, 0LL, a4);
  if ( *(_QWORD *)(PrerestartScb + 32) > *(_QWORD *)(PrerestartScb + 24) )
  {
    NtfsAttachCorruption_BadFRS(
      (_DWORD)a1,
      2,
      1191331,
      v12,
      *(_QWORD *)(PrerestartScb + 168) + 8LL,
      *(_QWORD *)(PrerestartScb + 168));
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10200122DA3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1191331LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(PrerestartScb + 168) + 8,
      *(_QWORD *)(PrerestartScb + 168),
      1191331LL);
  }
LABEL_67:
  if ( a6 != 160 )
  {
    _InterlockedAnd((volatile signed __int32 *)(PrerestartScb + 184), 0xFFF7FFFF);
    v24 = *(_WORD *)(PrerestartScb + 444) & 0xFF00;
    *(_WORD *)(PrerestartScb + 444) = v24;
    if ( v24 >= 0 )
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
