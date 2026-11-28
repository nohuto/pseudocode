/*
 * XREFs of NtfsScrubDataInternal @ 0x1C01BE300
 * Callers:
 *     NtfsScrubData @ 0x1C01BD120 (NtfsScrubData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C003A440 (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C003F118 (WPP_SF_qZ.c)
 *     WPP_SF_qi @ 0x1C003F2E0 (WPP_SF_qi.c)
 *     WPP_SF_qxxxdxxD @ 0x1C003F5A8 (WPP_SF_qxxxdxxD.c)
 *     WPP_SF_qxxxxDx @ 0x1C003F6D8 (WPP_SF_qxxxxDx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsScrubDsmAction @ 0x1C01BED14 (NtfsScrubDsmAction.c)
 */

__int64 __fastcall NtfsScrubDataInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        LONGLONG a6,
        unsigned int a7,
        __int64 *a8,
        _DWORD *a9)
{
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r12
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r13
  __int64 v19; // rsi
  char v20; // r9
  __int64 v21; // r12
  unsigned __int64 v22; // rdx
  LONGLONG v23; // rbx
  __int64 v24; // rdx
  LONGLONG v25; // rax
  __int64 v26; // rax
  __int64 v27; // r12
  PDEVICE_OBJECT v28; // r10
  PULONG v30; // [rsp+38h] [rbp-130h]
  PULONG v31; // [rsp+38h] [rbp-130h]
  size_t v32; // [rsp+40h] [rbp-128h]
  __int64 v33; // [rsp+48h] [rbp-120h]
  char v34; // [rsp+60h] [rbp-108h]
  signed __int32 v35; // [rsp+64h] [rbp-104h]
  unsigned int v36; // [rsp+64h] [rbp-104h]
  char v37; // [rsp+68h] [rbp-100h]
  __int64 v38; // [rsp+70h] [rbp-F8h]
  int v39; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v40; // [rsp+80h] [rbp-E8h] BYREF
  int v41[2]; // [rsp+88h] [rbp-E0h] BYREF
  int v42[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v43; // [rsp+98h] [rbp-D0h]
  __int64 v44; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 v45; // [rsp+A8h] [rbp-C0h]
  LONGLONG v46; // [rsp+B0h] [rbp-B8h]
  _QWORD v47[3]; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v48[19]; // [rsp+D0h] [rbp-98h] BYREF

  v37 = 0;
  *a8 = -1LL;
  *a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v34 = 1;
  v14 = *(_DWORD *)(a4 + 496);
  if ( (v14 & 0x10000) != 0 )
    v35 = -1073741202;
  else
    v35 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(0LL, v35, 1221170LL);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1221174LL);
    v35 = -1073741533;
  }
  if ( v35 >= 0 )
  {
    v15 = *(_QWORD *)(a4 + 176);
    v38 = v15;
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 1221194LL);
      v35 = -1073741528;
      goto LABEL_124;
    }
    if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1221205LL);
      v35 = -1073741816;
      goto LABEL_124;
    }
    if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    {
      memset(v48, 0, 0x58uLL);
      v37 = 1;
      LODWORD(v32) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              v32,
              (__int64)v48) )
      {
        if ( *(_DWORD *)(a4 + 240) != 160 )
        {
          NtfsAttachCorruption_BadFRS(
            a1,
            2u,
            1221250,
            v16,
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_QWORD *)(a4 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1480012A282LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1221250LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1221250LL);
        }
        v12 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qZ(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x20u,
            (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
            a4,
            a4 + 248);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v17 = 1221265LL;
        goto LABEL_34;
      }
      NtfsUpdateScbFromAttribute(a1, a4, v48[0], v16);
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
    {
      v12 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x21u,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v17 = 1221293LL;
      goto LABEL_34;
    }
    v18 = a6;
    if ( a6 >= 0 )
    {
      FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144, v13);
      v19 = *(_QWORD *)(a4 + 40);
      FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
      v20 = *(_BYTE *)(v15 + 480);
      v36 = a7;
      v21 = a7 + (a6 << v20);
      v44 = v21;
      v12 = *(unsigned int *)(v38 + 356);
      v13 = v12 * ((v19 + v12 - 1) / v12);
      v43 = v13;
      if ( v21 < v13 )
      {
        v45 = v13 - v21;
        v46 = (v13 - 1) >> v20;
        NtfsPreloadAllocation(a1, a4, a6, v46);
        while ( 1 )
        {
          if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v18, (LONGLONG *)v42, (LONGLONG *)v41, 0LL, 0LL, 0LL, 0LL) )
          {
            v12 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x24u,
                (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
                a4,
                v18);
            }
            if ( NtfsStatusDebugFlags )
            {
              v17 = 1221428LL;
              goto LABEL_34;
            }
            goto LABEL_35;
          }
          v13 = *(_QWORD *)v42;
          if ( *(_QWORD *)v42 != -1LL )
            break;
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x25u,
              (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
              a4,
              v18,
              *(_QWORD *)v41);
            v28 = WPP_GLOBAL_Control;
          }
          v18 += *(_QWORD *)v41;
          a6 = v18;
          LOBYTE(v12) = *(_BYTE *)(v38 + 480);
          v21 += (*(_QWORD *)v41 << v12) - v36;
          v44 = v21;
          v36 = 0;
          if ( v18 > v46 )
          {
            if ( v28 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v28 + 11) & 0x800000) != 0
              && *((_BYTE *)v28 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qq(*((_QWORD *)v28 + 3), 0x26u, (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids, a4, v18);
            }
            if ( NtfsStatusDebugFlags )
            {
              v17 = 1221470LL;
              goto LABEL_34;
            }
            goto LABEL_35;
          }
        }
        v34 = 0;
        NtfsReleaseFcb(a1, *(_QWORD *)(a4 + 168), *(__int64 *)v42);
        v22 = v45;
        if ( v45 >= *(_QWORD *)v41 << *(_BYTE *)(v38 + 480) )
          v22 = *(_QWORD *)v41 << *(_BYTE *)(v38 + 480);
        if ( v22 + v21 > v43 )
          v22 = v43 - v21;
        if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v22 >= 0x800000 )
          v22 = 0x800000LL;
        v47[0] = v36 + (*(_QWORD *)v42 << *(_BYTE *)(v38 + 480));
        v47[1] = v22;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          v23 = a6;
        }
        else
        {
          v33 = v43;
          LODWORD(v32) = v36;
          v23 = a6;
          v30 = (PULONG)a6;
          WPP_SF_qxxxxDx(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v35 = NtfsScrubDsmAction(a1, a2, a4, a5, v47, &v40, &v39, v30, v32, v33);
        v13 = 0LL;
        if ( v35 < 0 )
          goto LABEL_124;
        v24 = *(unsigned int *)(a5 + 112);
        if ( (int)v24 < 0 || *(_QWORD *)(a5 + 128) || *(_QWORD *)(a5 + 120) || v39 )
        {
          v25 = v23 << *(_BYTE *)(v38 + 480);
          if ( *(_QWORD *)(a5 + 136) )
          {
            v26 = v40 + v25 - *(_QWORD *)(a5 + 144);
          }
          else
          {
            *(_QWORD *)(a5 + 144) = v25;
            v26 = v40;
          }
          *(_QWORD *)(a5 + 136) = v26;
          v12 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v31) = v24;
            WPP_SF_qxxxdxxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v24,
              0LL,
              a4,
              v23,
              *(_QWORD *)(a5 + 144),
              v40,
              v31,
              *(_QWORD *)(a5 + 128),
              *(_QWORD *)(a5 + 120),
              v39);
          }
        }
        v27 = v40 + v21;
        v44 = v27;
        if ( v27 < v43 )
        {
          *a8 = v27 >> *(_BYTE *)(v38 + 480);
          v12 = (__int64)a9;
          *a9 = v27 & *(_DWORD *)(v38 + 472);
          v35 = 0;
          goto LABEL_124;
        }
        *a8 = -1LL;
        *a9 = 0;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 1221604LL;
          goto LABEL_34;
        }
        goto LABEL_35;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x23u,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          a4,
          v21,
          v13);
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_35:
        v35 = -1073741807;
        goto LABEL_124;
      }
      v17 = 1221359LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, v17);
      goto LABEL_35;
    }
    v12 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qi(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1221311LL);
    v35 = -1073741811;
  }
LABEL_124:
  if ( v37 )
    NtfsCleanupAttributeContext(v12, v48);
  if ( v34 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a4 + 168), v13);
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(0LL, v35, 1221626LL);
  return (unsigned int)v35;
}
