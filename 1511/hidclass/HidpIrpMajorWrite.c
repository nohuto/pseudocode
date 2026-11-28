/*
 * XREFs of HidpIrpMajorWrite @ 0x1C0001270
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_dLq @ 0x1C00022A0 (WPP_RECORDER_SF_dLq.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C00023F0 (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0003B50 (WPP_RECORDER_SF_qqc.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C000E3E0 (WPP_RECORDER_SF_qqcd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 *     WPP_RECORDER_SF_dDd @ 0x1C00103BC (WPP_RECORDER_SF_dDd_ea_1C00103BC.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0012728 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C00137C0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidpIrpMajorWrite(__int64 a1, char *a2)
{
  __int64 v3; // r15
  char v4; // bp
  void *v6; // rdx
  __int64 v7; // rbx
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  KIRQL v11; // dl
  int v12; // edi
  int v13; // eax
  unsigned int v14; // edx
  bool v15; // zf
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // r9
  unsigned int v19; // r10d
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // rcx
  unsigned __int8 *v23; // rsi
  __int16 v24; // bx
  unsigned int v25; // ebp
  _BYTE *v26; // rax
  unsigned __int8 v27; // r12
  __int64 v28; // r9
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rdi
  unsigned __int16 v32; // ax
  int v33; // edi
  _QWORD *PoolWithTag; // rax
  __int64 v35; // rdx
  int v36; // r8d
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // edx
  __int64 v40; // rbx
  unsigned __int8 *v41; // rax
  __int64 v42; // rbp
  __int64 v43; // rsi
  int v44; // edx
  int v45; // r8d
  int v46; // r9d
  _QWORD *v48; // r8
  char *v49; // rcx
  int v50; // r9d
  int BugCheckOnFailure; // [rsp+20h] [rbp-68h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-68h]
  char v53; // [rsp+90h] [rbp+8h]
  __int64 v54; // [rsp+A0h] [rbp+18h]
  __int64 v55; // [rsp+A8h] [rbp+20h]

  v3 = 0LL;
  v54 = 0LL;
  v4 = 0;
  v6 = &WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v6,
      6,
      13,
      (__int64)&WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids);
    v6 = &WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids;
  }
  if ( !*(_BYTE *)(a1 + 24) )
  {
    v12 = -1073741585;
    goto LABEL_52;
  }
  v3 = *(_QWORD *)(a1 + 96) + 32LL;
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 624LL),
    4,
    4,
    14,
    (__int64)&WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids,
    *(_QWORD *)(a1 + 80),
    (char)a2);
  if ( *(_DWORD *)(a1 + 36) != 3 || !*(_DWORD *)(v3 + 1624) )
    goto LABEL_75;
  v7 = *(_QWORD *)(a1 + 96);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 1764));
  PoFxActivateComponent(*(_QWORD *)(v7 + 632), 0LL, 2LL);
  v4 = 1;
  v53 = 1;
  WPP_RECORDER_SF_qqc(
    *(_QWORD *)(v7 + 624),
    v8,
    v9,
    v10,
    BugCheckOnFailure,
    *(_QWORD *)(v7 + 32),
    (char)a2,
    **((_BYTE **)a2 + 23));
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 344));
  v12 = 0;
  v13 = *(_DWORD *)(v7 + 1656);
  if ( v13 == 1 )
  {
    ++*(_DWORD *)(v7 + 1748);
    goto LABEL_8;
  }
  if ( v13 )
  {
    if ( v13 != 2 )
      goto LABEL_8;
    _InterlockedExchange64((volatile __int64 *)a2 + 13, (__int64)&PowerDelayedCancelRoutine);
    if ( a2[68] )
    {
      if ( _InterlockedExchange64((volatile __int64 *)a2 + 13, 0LL) )
      {
        v12 = -1073741536;
        goto LABEL_8;
      }
      *((_QWORD *)a2 + 22) = a2 + 168;
      *((_QWORD *)a2 + 21) = a2 + 168;
    }
    else
    {
      v48 = *(_QWORD **)(v7 + 360);
      v49 = a2 + 168;
      *((_QWORD *)a2 + 21) = v7 + 352;
      *((_QWORD *)a2 + 22) = v48;
      if ( *v48 != v7 + 352 )
        __fastfail(3u);
      *v48 = v49;
      *(_QWORD *)(v7 + 360) = v49;
    }
    ++*(_DWORD *)(v7 + 368);
    v12 = 259;
    *((_QWORD *)a2 + 15) = a1;
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  }
  else
  {
    v12 = -1073741811;
  }
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 344), v11);
  v15 = v12 == 0;
  if ( v12 < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag(v7 + 32, 8LL);
    v4 = 0;
    v53 = 0;
    v15 = v12 == 0;
  }
  if ( v15 )
  {
    v16 = *((_QWORD *)a2 + 23);
    v17 = *(_QWORD *)(v16 + 48);
    v55 = v17;
    if ( v17 )
    {
      v54 = *(_QWORD *)(v17 + 24);
      if ( !v54 )
      {
        v12 = -1073741727;
        v50 = 15;
        goto LABEL_73;
      }
      v4 = v53;
    }
    v18 = *(_QWORD *)(v3 + 88);
    v19 = *(_DWORD *)(a1 + 40);
    if ( v18 )
    {
      v20 = *(unsigned int *)(v3 + 96);
      v14 = 0;
      if ( (_DWORD)v20 )
      {
        while ( *(unsigned __int8 *)(v18 + 40LL * v14 + 4) != v19 )
        {
          if ( ++v14 >= (unsigned int)v20 )
            goto LABEL_74;
        }
        v21 = v18 + 40LL * v14;
        if ( v21 )
        {
          v22 = *((_QWORD *)a2 + 1);
          v23 = 0LL;
          v24 = *(_WORD *)(v21 + 22);
          if ( v22 )
          {
            if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
              v23 = *(unsigned __int8 **)(v22 + 24);
            else
              v23 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000010u);
          }
          v25 = *(_DWORD *)(v16 + 8);
          if ( v24 )
          {
            if ( !v23 || !v25 )
            {
              v12 = -1073741592;
              goto LABEL_50;
            }
            v26 = *(_BYTE **)(v3 + 104);
            v27 = *v23;
            if ( !*v26 )
            {
              v27 = 0;
              ++v23;
              --v25;
            }
            v28 = *(_QWORD *)(v3 + 104);
            if ( !v26 )
              goto LABEL_77;
            v20 = *(unsigned int *)(v3 + 112);
            v29 = 0LL;
            if ( !(_DWORD)v20 )
              goto LABEL_77;
            while ( 1 )
            {
              v30 = *(unsigned __int8 *)(v28 + 8 * v29);
              if ( v30 == v27 )
                break;
              v29 = (unsigned int)(v29 + 1);
              if ( (unsigned int)v29 >= (unsigned int)v20 )
                goto LABEL_77;
            }
            v31 = v28 + 8 * v29;
            if ( v31 )
            {
              if ( v55 && *(unsigned __int8 *)(v31 + 1) != *(_DWORD *)v54 )
              {
                v12 = -1073741808;
                WPP_RECORDER_SF_dDd(
                  *(_QWORD *)(v3 + 592),
                  v30,
                  v20,
                  17,
                  (__int64)&WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids,
                  v27,
                  *(_DWORD *)v54);
                goto LABEL_50;
              }
              v32 = *(_WORD *)(v31 + 4);
              if ( v32 )
              {
                v33 = v32;
                if ( v25 >= v32 )
                {
                  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
                  if ( PoolWithTag )
                  {
                    PoolWithTag[1] = 0LL;
                    *PoolWithTag = v23;
                    *((_DWORD *)PoolWithTag + 2) = v33;
                    *((_BYTE *)PoolWithTag + 12) = v27;
                    *((_QWORD *)a2 + 14) = PoolWithTag;
                    v37 = *((_QWORD *)a2 + 23);
                    *(_BYTE *)(v37 - 72) = 15;
                    *(_DWORD *)(v37 - 48) = 720911;
                    *(_DWORD *)(v37 - 56) = 16;
                    v38 = *((_QWORD *)a2 + 23);
                    *(_QWORD *)(v38 - 16) = HidpInterruptWriteComplete;
                    *(_QWORD *)(v38 - 8) = a1;
                    *(_BYTE *)(v38 - 69) = -32;
                    if ( v55 )
                    {
                      v35 = *(_QWORD *)(v54 + 128);
                      if ( v35 )
                      {
                        IoIncrementKeepAliveCount(*(_QWORD *)(v54 + 88));
                        _InterlockedIncrement((volatile signed __int32 *)(v54 + 136));
                      }
                    }
                    WPP_RECORDER_SF_dLq(
                      *(_QWORD *)(v3 + 592),
                      v35,
                      v36,
                      18,
                      (__int64)&WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids,
                      v27,
                      15,
                      (char)a2);
                    v40 = *(_QWORD *)v3;
                    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                    {
                      LOBYTE(v39) = 5;
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->DeviceExtension,
                        v39,
                        4,
                        10,
                        (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
                    }
                    if ( --a2[67] <= 0 )
                      KeBugCheckEx(0x35u, (ULONG_PTR)a2, 0LL, 0LL, 0LL);
                    v41 = (unsigned __int8 *)(*((_QWORD *)a2 + 23) - 72LL);
                    *((_QWORD *)a2 + 23) = v41;
                    v42 = *v41;
                    *((_QWORD *)v41 + 5) = v40;
                    v43 = *(_QWORD *)(v40 + 64);
                    v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(v43 + 40) + 8 * v42 + 32))(v40, a2);
                    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                      WPP_RECORDER_SF_qqcd(
                        *(_QWORD *)(v43 + 624),
                        v44,
                        v45,
                        v46,
                        BugCheckOnFailurea,
                        v40,
                        (char)a2,
                        v42,
                        v12);
                    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                    {
                      LOBYTE(v44) = 5;
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->DeviceExtension,
                        v44,
                        4,
                        12,
                        (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
                    }
                    a2 = (char *)MmBadPointer;
                  }
                  else
                  {
                    v12 = -1073741670;
                  }
                  goto LABEL_50;
                }
              }
            }
            else
            {
LABEL_77:
              TraceLoggingGetReportIdentifierFailed(v3, v27, v20, v28);
            }
            v12 = -1073741811;
LABEL_50:
            v4 = v53;
LABEL_51:
            v6 = &WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids;
            goto LABEL_52;
          }
          v12 = -1073741808;
          v50 = 16;
LABEL_73:
          LOBYTE(v14) = 3;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(v3 + 592),
            v14,
            8,
            v50,
            (__int64)&WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids,
            v12);
          goto LABEL_50;
        }
      }
    }
LABEL_74:
    TraceLoggingGetCollectionDescFailed(v3, v19);
LABEL_75:
    v12 = -1073741667;
    goto LABEL_51;
  }
  v6 = &WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids;
  if ( v12 == 259 )
    a2 = (char *)MmBadPointer;
LABEL_52:
  if ( a2 && a2 != MmBadPointer )
  {
    *((_DWORD *)a2 + 12) = v12;
    IofCompleteRequest((PIRP)a2, 0);
    if ( v4 )
      HidpFdoResumeIdleForIo(v3);
    v6 = &WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v6,
      6,
      19,
      (__int64)&WPP_d8ca9f9fb0e98c5ae86790f0bbe49b71_Traceguids);
  }
  return (unsigned int)v12;
}
