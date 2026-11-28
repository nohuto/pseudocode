/*
 * XREFs of NtfsScrubDataInternal @ 0x1C019F69C
 * Callers:
 *     NtfsScrubData @ 0x1C019E4B4 (NtfsScrubData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C00369BC (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C003C164 (WPP_SF_qZ.c)
 *     WPP_SF_qi @ 0x1C003C32C (WPP_SF_qi.c)
 *     WPP_SF_qxxxdxxD @ 0x1C003C5E8 (WPP_SF_qxxxdxxD.c)
 *     WPP_SF_qxxxxDx @ 0x1C003C70C (WPP_SF_qxxxxDx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsScrubDsmAction @ 0x1C01A00B4 (NtfsScrubDsmAction.c)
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
  int v13; // eax
  __int64 v14; // r12
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r13
  __int64 v18; // rsi
  char v19; // r9
  __int64 v20; // r12
  __int64 v21; // r8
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
  v13 = *(_DWORD *)(a4 + 496);
  if ( (v13 & 0x10000) != 0 )
    v35 = -1073741202;
  else
    v35 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(0LL, v35, 1220870LL);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1220874LL);
    v35 = -1073741533;
  }
  if ( v35 >= 0 )
  {
    v14 = *(_QWORD *)(a4 + 176);
    v38 = v14;
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 1220894LL);
      v35 = -1073741528;
      goto LABEL_124;
    }
    if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1220905LL);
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
              (const UNICODE_STRING *)(a4 + 248),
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
            1220950,
            v15,
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_QWORD *)(a4 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1480012A156LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1220950LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1220950LL);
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
            (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
            a4,
            a4 + 248);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v16 = 1220965LL;
        goto LABEL_34;
      }
      NtfsUpdateScbFromAttribute(a1, a4, v48[0], v15);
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
          (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v16 = 1220993LL;
      goto LABEL_34;
    }
    v17 = a6;
    if ( a6 >= 0 )
    {
      FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
      v18 = *(_QWORD *)(a4 + 40);
      FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
      v19 = *(_BYTE *)(v14 + 480);
      v36 = a7;
      v20 = a7 + (a6 << v19);
      v44 = v20;
      v12 = *(unsigned int *)(v38 + 356);
      v21 = v12 * ((v18 + v12 - 1) / v12);
      v43 = v21;
      if ( v20 < v21 )
      {
        v45 = v21 - v20;
        v46 = (v21 - 1) >> v19;
        NtfsPreloadAllocationInternal(a1, a4, 0, a6, v46, 0LL);
        while ( 1 )
        {
          if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v17, (LONGLONG *)v42, (LONGLONG *)v41, 0LL, 0LL, 0LL, 0LL) )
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
                (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
                a4,
                v17);
            }
            if ( NtfsStatusDebugFlags )
            {
              v16 = 1221128LL;
              goto LABEL_34;
            }
            goto LABEL_35;
          }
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
              (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
              a4,
              v17,
              *(_QWORD *)v41);
            v28 = WPP_GLOBAL_Control;
          }
          v17 += *(_QWORD *)v41;
          a6 = v17;
          LOBYTE(v12) = *(_BYTE *)(v38 + 480);
          v20 += (*(_QWORD *)v41 << v12) - v36;
          v44 = v20;
          v36 = 0;
          if ( v17 > v46 )
          {
            if ( v28 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v28 + 11) & 0x800000) != 0
              && *((_BYTE *)v28 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qq(*((_QWORD *)v28 + 3), 0x26u, (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids, a4, v17);
            }
            if ( NtfsStatusDebugFlags )
            {
              v16 = 1221170LL;
              goto LABEL_34;
            }
            goto LABEL_35;
          }
        }
        v34 = 0;
        NtfsReleaseFcb(a1, *(_QWORD *)(a4 + 168));
        v22 = v45;
        if ( v45 >= *(_QWORD *)v41 << *(_BYTE *)(v38 + 480) )
          v22 = *(_QWORD *)v41 << *(_BYTE *)(v38 + 480);
        if ( v22 + v20 > v43 )
          v22 = v43 - v20;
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
        v27 = v40 + v20;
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
          v16 = 1221304LL;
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
          (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
          a4,
          v20,
          v21);
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_35:
        v35 = -1073741807;
        goto LABEL_124;
      }
      v16 = 1221059LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, v16);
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1221011LL);
    v35 = -1073741811;
  }
LABEL_124:
  if ( v37 )
    NtfsCleanupAttributeContext(v12, v48);
  if ( v34 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a4 + 168));
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(0LL, v35, 1221326LL);
  return (unsigned int)v35;
}
