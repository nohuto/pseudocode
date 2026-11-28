/*
 * XREFs of NtfsOpenSystemFile @ 0x1C010DDB4
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsUpdateAttributeTable @ 0x1C0148C60 (NtfsUpdateAttributeTable.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreatePrerestartScb @ 0x1C010E058 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsOpenSystemFile(__int64 a1, __int64 *a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  __int64 PrerestartScb; // rbx
  _UNICODE_STRING *v12; // rax
  __int16 v13; // cx
  int v14; // r9d
  __int64 v15; // rax
  int v16; // ecx
  volatile signed __int32 *v17; // r15
  __int64 v19; // [rsp+58h] [rbp-50h]
  int v20; // [rsp+60h] [rbp-48h] BYREF
  __int16 v21; // [rsp+64h] [rbp-44h]
  __int16 v22; // [rsp+66h] [rbp-42h]
  _UNICODE_STRING *v23; // [rsp+68h] [rbp-40h]
  _UNICODE_STRING v24; // [rsp+70h] [rbp-38h] BYREF

  PrerestartScb = *a2;
  v19 = *a2;
  v12 = 0LL;
  v23 = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&v24, L"$Bad");
    v12 = &v24;
    v23 = &v24;
  }
  if ( !PrerestartScb )
  {
    v21 = 0;
    v20 = a4;
    v13 = 1;
    if ( a4 )
      v13 = a4;
    v22 = v13;
    PrerestartScb = NtfsCreatePrerestartScb(a1, a3, (unsigned int)&v20, a6, (__int64)v12, 0, 0);
    v19 = PrerestartScb;
    NtfsAcquireExclusiveScbEx(a1, PrerestartScb, 0);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 496) |= 0x20u;
  if ( a5 )
  {
    v16 = *(_DWORD *)(a3 + 340);
    v15 = -v16;
    *(_QWORD *)(PrerestartScb + 24) = v15 & (a5 + v16 - 1);
    *(_QWORD *)(PrerestartScb + 32) = a5;
    v17 = (volatile signed __int32 *)(PrerestartScb + 184);
    if ( (*(_DWORD *)(PrerestartScb + 184) & 0x200) != 0 )
    {
      LOBYTE(v15) = NtfsStatusDebugFlags;
      if ( (_BYTE)NtfsStatusDebugFlags )
        LOBYTE(v15) = NtfsStatusTraceAndDebugInternal(0LL, -4, 1190843);
      PrerestartScb = v19;
    }
    *(_QWORD *)(PrerestartScb + 40) = a5;
    _InterlockedOr(v17, 0x20u);
    PrerestartScb = v19;
  }
  else
  {
    NtfsUpdateScbFromAttribute(a1, PrerestartScb, 0LL, a4);
    v15 = *(_QWORD *)(PrerestartScb + 24);
    if ( *(_QWORD *)(PrerestartScb + 32) > v15 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        1190832,
        v14,
        *(_QWORD *)(PrerestartScb + 168) + 8LL,
        *(_QWORD *)(PrerestartScb + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10200122BB0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1190832);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(PrerestartScb + 168) + 8,
        *(_QWORD *)(PrerestartScb + 168),
        1190832LL);
    }
  }
  if ( a6 != 160 )
  {
    _InterlockedAnd((volatile signed __int32 *)(PrerestartScb + 184), 0xFFF7FFFF);
    PrerestartScb = v19;
    LOWORD(v15) = *(_WORD *)(v19 + 444) & 0xFF00;
    *(_WORD *)(v19 + 444) = v15;
    if ( (v15 & 0x8000u) == 0LL )
    {
      *(_DWORD *)(v19 + 436) = 0;
      *(_BYTE *)(v19 + 446) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*(_QWORD *)(PrerestartScb + 264) )
    {
      LOBYTE(v15) = NtfsIncrementCloseCounts(PrerestartScb, 1, 0);
      *(_QWORD *)(PrerestartScb + 264) = 1LL;
    }
  }
  else
  {
    LOBYTE(v15) = (unsigned __int8)NtfsCreateInternalAttributeStream(a1, PrerestartScb, 1, 0, 0LL, 0LL);
  }
  *a2 = PrerestartScb;
  return v15;
}
