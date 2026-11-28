/*
 * XREFs of HidpGetSetReport @ 0x1C00059C0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqdLq @ 0x1C00058D0 (WPP_RECORDER_SF_qdqdLq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C0006C60 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0010238 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C001031C (WPP_RECORDER_SF_qdqLd.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012038 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C00139B8 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0013AFC (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C0013BD8 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C0013CC8 (TraceLoggingIrqlTooHigh.c)
 *     WPP_RECORDER_SF_qdqdLd @ 0x1C00146F4 (WPP_RECORDER_SF_qdqdLd.c)
 *     HidpCallDriverSynchronous @ 0x1C0028C20 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  __int64 v6; // r12
  _QWORD *v7; // r13
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int *v11; // r15
  __int64 v12; // r10
  __int64 v13; // rbp
  unsigned int v14; // r11d
  _WORD *v15; // rbx
  unsigned int v16; // r9d
  unsigned int v17; // edx
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned __int8 *v20; // r12
  __int16 v21; // bx
  unsigned int v22; // r13d
  _BYTE *v23; // rax
  unsigned __int8 v24; // di
  char v25; // si
  __int64 v26; // r9
  unsigned int v27; // eax
  unsigned __int8 *v28; // rdx
  unsigned __int16 v29; // ax
  _QWORD *PoolWithTag; // rax
  int v31; // r8d
  int v32; // r9d
  void *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r13
  __int64 v36; // rdx
  int v37; // eax
  unsigned int v38; // edi
  unsigned __int16 v40; // ax
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  int v45; // edx
  __int64 v46; // rdx
  unsigned __int16 v47; // ax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  _QWORD *v52; // [rsp+B8h] [rbp+10h]

  v52 = a2;
  v6 = a1;
  v7 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      21,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids);
  }
  v8 = *(_QWORD *)(v6 + 96) + 32LL;
  *a4 = 0;
  if ( KeGetCurrentIrql() )
  {
    v38 = -1073741808;
    v41 = *(_QWORD *)(v6 + 96);
    v42 = *(_QWORD *)(v41 + 32);
    LOBYTE(v41) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v8 + 600),
      v41,
      8,
      22,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
      v42,
      *(_DWORD *)(v6 + 40),
      *(_QWORD *)(v6 + 80),
      16);
    TraceLoggingIrqlTooHigh(v8);
    goto LABEL_43;
  }
  v9 = v7[23];
  v10 = *(_QWORD *)(v9 + 48);
  if ( !v10 || (v11 = *(unsigned int **)(v10 + 24)) == 0LL )
  {
    v38 = -1073741727;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v8 + 600),
      (_DWORD)a2,
      8,
      23,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 96) + 32LL),
      *(_DWORD *)(v6 + 40),
      *(_QWORD *)(v6 + 80),
      97);
    v44 = "FsContext NULL";
    v43 = 0LL;
    goto LABEL_90;
  }
  v12 = *(_QWORD *)(v8 + 88);
  v13 = 0LL;
  v14 = *v11;
  v15 = 0LL;
  if ( !v12 )
    goto LABEL_56;
  v16 = *(_DWORD *)(v8 + 96);
  v17 = 0;
  if ( !v16 )
    goto LABEL_56;
  while ( 1 )
  {
    v18 = v12 + 40LL * v17;
    if ( *(unsigned __int8 *)(v18 + 4) == v14 )
      break;
    if ( ++v17 >= v16 )
      goto LABEL_56;
  }
  v15 = (_WORD *)(v12 + 40LL * v17);
  if ( !v18 )
  {
LABEL_56:
    TraceLoggingGetCollectionDescFailed(v8, v14);
    if ( !v15 )
    {
      v38 = -1073741667;
      goto LABEL_43;
    }
  }
  if ( a3 == 721298 )
  {
    v19 = v7[1];
    v20 = 0LL;
    v21 = v15[12];
    if ( !v19 )
    {
LABEL_16:
      v22 = *(_DWORD *)(v9 + 8);
      goto LABEL_17;
    }
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
    {
      v20 = *(unsigned __int8 **)(v19 + 24);
      goto LABEL_16;
    }
LABEL_15:
    v20 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000010u);
    goto LABEL_16;
  }
  if ( a3 == 721297 )
  {
    v20 = (unsigned __int8 *)v7[3];
    v22 = *(_DWORD *)(v9 + 16);
    v21 = v15[12];
  }
  else
  {
    if ( a3 != 721301 )
    {
      if ( a3 == 721314 )
      {
        v19 = v7[1];
        v20 = 0LL;
        v21 = v15[10];
        if ( !v19 )
          goto LABEL_16;
        if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        {
          v20 = *(unsigned __int8 **)(v19 + 24);
          goto LABEL_16;
        }
      }
      else
      {
        if ( a3 != 721318 )
        {
LABEL_70:
          v38 = -1073741808;
          LOBYTE(v17) = 3;
          WPP_RECORDER_SF_qdqLd(
            *(_QWORD *)(v8 + 600),
            v17,
            8,
            24,
            (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v6 + 96) + 32LL),
            *(_DWORD *)(v6 + 40),
            *(_QWORD *)(v6 + 80),
            a3,
            16);
          v43 = *v11;
          v44 = "Report length zero";
LABEL_90:
          v46 = a3;
          goto LABEL_91;
        }
        v19 = v7[1];
        v20 = 0LL;
        v21 = v15[11];
        if ( !v19 )
          goto LABEL_16;
        if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        {
          v20 = *(unsigned __int8 **)(v19 + 24);
          goto LABEL_16;
        }
      }
      goto LABEL_15;
    }
    v20 = (unsigned __int8 *)v7[3];
    v22 = *(_DWORD *)(v9 + 16);
    v21 = v15[11];
  }
LABEL_17:
  if ( !v21 )
  {
    v6 = a1;
    goto LABEL_70;
  }
  if ( !v20 || !v22 )
  {
    TraceLoggingGetSetReportFailed(v8, a3, *v11, "Report length zero");
    v38 = -1073741592;
    goto LABEL_43;
  }
  v23 = *(_BYTE **)(v8 + 104);
  v24 = *v20;
  if ( !*v23 )
  {
    v24 = 0;
    ++v20;
    --v22;
  }
  v25 = v24;
  v26 = *(_QWORD *)(v8 + 104);
  if ( !v23 )
    goto LABEL_71;
  v18 = *(unsigned int *)(v8 + 112);
  v27 = 0;
  if ( !(_DWORD)v18 )
    goto LABEL_71;
  while ( 1 )
  {
    v28 = (unsigned __int8 *)(v26 + 8LL * v27);
    if ( *v28 == v24 )
      break;
    if ( ++v27 >= (unsigned int)v18 )
      goto LABEL_71;
  }
  v13 = v26 + 8LL * v27;
  if ( !v28 )
  {
LABEL_71:
    TraceLoggingGetReportIdentifierFailed(v8, v24, v18, v26);
    if ( !v13 )
    {
      v38 = -1073741811;
      goto LABEL_43;
    }
  }
  if ( *(unsigned __int8 *)(v13 + 1) != *v11 )
  {
    v38 = -1073741808;
    v45 = a1;
    LOBYTE(v45) = 3;
    WPP_RECORDER_SF_qdqLd(
      *(_QWORD *)(v8 + 600),
      v45,
      8,
      25,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v25,
      16);
    v43 = *v11;
    v44 = "Mismatch collection number";
    v46 = a3;
LABEL_91:
    TraceLoggingGetSetReportFailed(v8, v46, v43, v44);
    goto LABEL_43;
  }
  switch ( a3 )
  {
    case 0xB0192u:
      v29 = *(_WORD *)(v13 + 6);
      if ( v29 && v22 >= v29 )
        goto LABEL_32;
LABEL_81:
      v38 = -1073741811;
      WPP_RECORDER_SF_qdqdLd(
        *(_QWORD *)(v8 + 600),
        a1,
        v18,
        v26,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v22,
        a3);
      TraceLoggingGetSetReportFailed(v8, a3, *v11, "Buffer size invalid");
      goto LABEL_43;
    case 0xB0191u:
      v40 = *(_WORD *)(v13 + 6);
LABEL_50:
      if ( v40 && v22 >= v40 )
      {
        v22 = v40;
        goto LABEL_32;
      }
      goto LABEL_81;
    case 0xB0195u:
      v40 = *(_WORD *)(v13 + 4);
      goto LABEL_50;
    case 0xB01A2u:
      v47 = *(_WORD *)(v13 + 2);
      break;
    case 0xB01A6u:
      v47 = *(_WORD *)(v13 + 4);
      break;
    default:
      goto LABEL_32;
  }
  if ( !v47 || v22 < v47 )
    goto LABEL_81;
LABEL_32:
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  v33 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v38 = -1073741670;
    goto LABEL_43;
  }
  PoolWithTag[1] = 0LL;
  *((_BYTE *)PoolWithTag + 12) = v24;
  *PoolWithTag = v20;
  *((_DWORD *)PoolWithTag + 2) = v22;
  v34 = v52[23];
  v52[14] = v33;
  *(_BYTE *)(v34 - 72) = 15;
  *(_DWORD *)(v34 - 48) = a3;
  if ( a3 != 721298 )
  {
    if ( a3 == 721297 || a3 == 721301 )
    {
      *(_DWORD *)(v34 - 56) = 16;
      goto LABEL_35;
    }
    if ( a3 != 721314 && a3 != 721318 )
    {
      v35 = a1;
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v8 + 600),
        v17,
        8,
        27,
        (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        a3);
      goto LABEL_36;
    }
  }
  *(_DWORD *)(v34 - 64) = 16;
LABEL_35:
  v35 = a1;
LABEL_36:
  v36 = *((_QWORD *)v11 + 17);
  if ( v36 )
  {
    IoIncrementKeepAliveCount(*((_QWORD *)v11 + 12));
    _InterlockedIncrement((volatile signed __int32 *)v11 + 36);
  }
  WPP_RECORDER_SF_qdqdLq(
    *(_QWORD *)(v8 + 600),
    v36,
    v31,
    v32,
    BugCheckOnFailure,
    *(_QWORD *)(*(_QWORD *)(v35 + 96) + 32LL),
    *(_DWORD *)(v35 + 40),
    *(_QWORD *)(v35 + 80),
    v24,
    a3,
    (char)v52);
  v37 = HidpCallDriverSynchronous(*(_QWORD *)v8, v52);
  v38 = v37;
  if ( v37 < 0 )
  {
    v48 = *(_QWORD *)(v35 + 96);
    v49 = *(_QWORD *)(v48 + 32);
    LOBYTE(v48) = 3;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v8 + 600),
      v48,
      8,
      29,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
      v49,
      *(_DWORD *)(v35 + 40),
      *(_QWORD *)(v35 + 80),
      v37);
    TraceLoggingIrpIoctlFailedWithStatus(v8, a3, v38);
  }
  if ( *((_QWORD *)v11 + 17) )
  {
    IoDecrementKeepAliveCount(*((_QWORD *)v11 + 12));
    _InterlockedDecrement((volatile signed __int32 *)v11 + 36);
  }
  ExFreePoolWithTag(v33, 0);
  *a4 = 0;
LABEL_43:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v17) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v17,
      8,
      30,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids);
  }
  return v38;
}
