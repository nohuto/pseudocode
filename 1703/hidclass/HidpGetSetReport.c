/*
 * XREFs of HidpGetSetReport @ 0x1C0005720
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0001114 (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_SF_qdqdLq @ 0x1C0005630 (WPP_RECORDER_SF_qdqdLq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C001025C (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C001045C (WPP_RECORDER_SF_qdqLd.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012058 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0013400 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C0013548 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C0013638 (TraceLoggingIrqlTooHigh.c)
 *     WPP_RECORDER_SF_qdqdLd @ 0x1C0014190 (WPP_RECORDER_SF_qdqdLd.c)
 *     HidpCallDriverSynchronous @ 0x1C0026C30 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  unsigned int v4; // r11d
  _QWORD *v6; // rsi
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int *v11; // r15
  __int64 v12; // r9
  __int64 v13; // rbp
  unsigned int v14; // r10d
  _WORD *v15; // rbx
  __int64 v16; // r8
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int8 *v20; // r12
  __int16 v21; // bx
  unsigned __int8 *v22; // rax
  unsigned int v23; // r13d
  _BYTE *v24; // rax
  unsigned __int8 v25; // di
  char v26; // si
  __int64 v27; // r9
  unsigned int v28; // eax
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  _QWORD *PoolWithTag; // rax
  int v32; // r8d
  int v33; // r9d
  void *v34; // rbx
  __int64 v35; // rax
  __int64 v36; // r13
  __int64 v37; // rdx
  int v38; // eax
  unsigned int v39; // edi
  unsigned __int16 v41; // ax
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // r8
  const char *v45; // r9
  int v46; // edx
  unsigned __int16 v47; // ax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  _QWORD *v52; // [rsp+B8h] [rbp+10h]

  v52 = a2;
  v4 = a3;
  v6 = a2;
  v7 = a1;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      21,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids);
    v4 = a3;
  }
  v8 = *(_QWORD *)(v7 + 96) + 32LL;
  *a4 = 0;
  if ( KeGetCurrentIrql() )
  {
    v39 = -1073741808;
    v42 = *(_QWORD *)(v7 + 96);
    v43 = *(_QWORD *)(v42 + 32);
    LOBYTE(v42) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v8 + 592),
      v42,
      8,
      22,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
      v43,
      *(_DWORD *)(v7 + 40),
      *(_QWORD *)(v7 + 80),
      16);
    TraceLoggingIrqlTooHigh(v8);
    goto LABEL_43;
  }
  v9 = v6[23];
  v10 = *(_QWORD *)(v9 + 48);
  if ( !v10 || (v11 = *(unsigned int **)(v10 + 24)) == 0LL )
  {
    v39 = -1073741727;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v8 + 592),
      (_DWORD)a2,
      8,
      23,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL),
      *(_DWORD *)(v7 + 40),
      *(_QWORD *)(v7 + 80),
      97);
    v45 = "FsContext NULL";
    v44 = 0LL;
    goto LABEL_92;
  }
  v12 = *(_QWORD *)(v8 + 88);
  v13 = 0LL;
  v14 = *v11;
  v15 = 0LL;
  if ( !v12 )
    goto LABEL_56;
  v16 = *(unsigned int *)(v8 + 96);
  v17 = 0;
  if ( !(_DWORD)v16 )
    goto LABEL_56;
  while ( 1 )
  {
    v18 = 40LL * v17;
    if ( *(unsigned __int8 *)(v18 + v12 + 4) == v14 )
      break;
    if ( ++v17 >= (unsigned int)v16 )
      goto LABEL_56;
  }
  v15 = (_WORD *)(v18 + v12);
  if ( !(v18 + v12) )
  {
LABEL_56:
    TraceLoggingGetCollectionDescFailed(v8, v14);
    if ( !v15 )
    {
      v39 = -1073741667;
      goto LABEL_43;
    }
    v4 = a3;
  }
  if ( v4 == 721298 )
  {
    v19 = v6[1];
    v20 = 0LL;
    v21 = v15[12];
    if ( !v19 )
    {
LABEL_16:
      v23 = *(_DWORD *)(v9 + 8);
      goto LABEL_17;
    }
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
    {
      v20 = *(unsigned __int8 **)(v19 + 24);
      goto LABEL_16;
    }
LABEL_15:
    v22 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000010u);
    v4 = a3;
    v20 = v22;
    goto LABEL_16;
  }
  if ( v4 == 721297 )
  {
    v21 = v15[12];
    v20 = (unsigned __int8 *)v6[3];
    v23 = *(_DWORD *)(v9 + 16);
  }
  else
  {
    if ( v4 != 721301 )
    {
      if ( v4 == 721314 )
      {
        v19 = v6[1];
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
        if ( v4 != 721318 )
        {
LABEL_71:
          v39 = -1073741808;
          LOBYTE(v17) = 3;
          WPP_RECORDER_SF_qdqLd(
            *(_QWORD *)(v8 + 592),
            v17,
            8,
            24,
            (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL),
            *(_DWORD *)(v7 + 40),
            *(_QWORD *)(v7 + 80),
            v4,
            16);
          v44 = *v11;
          v45 = "Report length zero";
LABEL_92:
          TraceLoggingGetSetReportFailed(v8, a3, v44, v45);
          goto LABEL_43;
        }
        v19 = v6[1];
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
    v21 = v15[11];
    v20 = (unsigned __int8 *)v6[3];
    v23 = *(_DWORD *)(v9 + 16);
  }
LABEL_17:
  if ( !v21 )
  {
    v7 = a1;
    goto LABEL_71;
  }
  if ( !v20 || !v23 )
  {
    TraceLoggingGetSetReportFailed(v8, v4, *v11, "Report length zero");
    v39 = -1073741592;
    goto LABEL_43;
  }
  v24 = *(_BYTE **)(v8 + 104);
  v25 = *v20;
  if ( !*v24 )
  {
    v25 = 0;
    ++v20;
    --v23;
  }
  v26 = v25;
  v27 = *(_QWORD *)(v8 + 104);
  if ( !v24 )
    goto LABEL_72;
  v16 = *(unsigned int *)(v8 + 112);
  v28 = 0;
  if ( !(_DWORD)v16 )
    goto LABEL_72;
  while ( 1 )
  {
    v29 = 8LL * v28;
    if ( *(unsigned __int8 *)(v29 + v27) == v25 )
      break;
    if ( ++v28 >= (unsigned int)v16 )
      goto LABEL_72;
  }
  v13 = v29 + v27;
  if ( !(v29 + v27) )
  {
LABEL_72:
    TraceLoggingGetReportIdentifierFailed(v8, v25, v16);
    if ( !v13 )
    {
      v39 = -1073741811;
      goto LABEL_43;
    }
    v4 = a3;
  }
  if ( *(unsigned __int8 *)(v13 + 1) != *v11 )
  {
    v39 = -1073741808;
    v46 = a1;
    LOBYTE(v46) = 3;
    WPP_RECORDER_SF_qdqLd(
      *(_QWORD *)(v8 + 592),
      v46,
      8,
      25,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v26,
      16);
    v44 = *v11;
    v45 = "Mismatch collection number";
    goto LABEL_92;
  }
  switch ( v4 )
  {
    case 0xB0192u:
      v30 = *(_WORD *)(v13 + 6);
      if ( v30 && v23 >= v30 )
        goto LABEL_32;
LABEL_83:
      v39 = -1073741811;
      WPP_RECORDER_SF_qdqdLd(
        *(_QWORD *)(v8 + 592),
        a1,
        v16,
        v27,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v23,
        v4);
      TraceLoggingGetSetReportFailed(v8, a3, *v11, "Buffer size invalid");
      goto LABEL_43;
    case 0xB0191u:
      v41 = *(_WORD *)(v13 + 6);
LABEL_50:
      if ( v41 && v23 >= v41 )
      {
        v23 = v41;
        goto LABEL_32;
      }
      goto LABEL_83;
    case 0xB0195u:
      v41 = *(_WORD *)(v13 + 4);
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
  if ( !v47 || v23 < v47 )
    goto LABEL_83;
LABEL_32:
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  v34 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v39 = -1073741670;
    goto LABEL_43;
  }
  PoolWithTag[1] = 0LL;
  *((_BYTE *)PoolWithTag + 12) = v25;
  *PoolWithTag = v20;
  *((_DWORD *)PoolWithTag + 2) = v23;
  v35 = v52[23];
  v52[14] = v34;
  *(_BYTE *)(v35 - 72) = 15;
  *(_DWORD *)(v35 - 48) = a3;
  if ( a3 != 721298 )
  {
    if ( a3 == 721297 || a3 == 721301 )
    {
      *(_DWORD *)(v35 - 56) = 16;
      goto LABEL_35;
    }
    if ( a3 != 721314 && a3 != 721318 )
    {
      v36 = a1;
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v8 + 592),
        v17,
        8,
        27,
        (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        a3);
      goto LABEL_36;
    }
  }
  *(_DWORD *)(v35 - 64) = 16;
LABEL_35:
  v36 = a1;
LABEL_36:
  v37 = *((_QWORD *)v11 + 16);
  if ( v37 )
  {
    IoIncrementKeepAliveCount(*((_QWORD *)v11 + 11));
    _InterlockedIncrement((volatile signed __int32 *)v11 + 34);
  }
  WPP_RECORDER_SF_qdqdLq(
    *(_QWORD *)(v8 + 592),
    v37,
    v32,
    v33,
    BugCheckOnFailure,
    *(_QWORD *)(*(_QWORD *)(v36 + 96) + 32LL),
    *(_DWORD *)(v36 + 40),
    *(_QWORD *)(v36 + 80),
    v25,
    a3,
    (char)v52);
  v38 = HidpCallDriverSynchronous(*(_QWORD *)v8, v52);
  v39 = v38;
  if ( v38 < 0 )
  {
    v48 = *(_QWORD *)(v36 + 96);
    v49 = *(_QWORD *)(v48 + 32);
    LOBYTE(v48) = 3;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v8 + 592),
      v48,
      8,
      29,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
      v49,
      *(_DWORD *)(v36 + 40),
      *(_QWORD *)(v36 + 80),
      v38);
    TraceLoggingIrpIoctlFailedWithStatus(v8, a3, v39);
  }
  if ( *((_QWORD *)v11 + 16) )
  {
    IoDecrementKeepAliveCount(*((_QWORD *)v11 + 11));
    _InterlockedDecrement((volatile signed __int32 *)v11 + 34);
  }
  ExFreePoolWithTag(v34, 0);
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
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids);
  }
  return v39;
}
