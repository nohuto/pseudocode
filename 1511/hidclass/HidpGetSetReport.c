/*
 * XREFs of HidpGetSetReport @ 0x1C0005E70
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_dLq @ 0x1C00022A0 (WPP_RECORDER_SF_dLq.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C00023F0 (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DC14 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_L @ 0x1C000DCF0 (WPP_RECORDER_SF_L.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C000FA54 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C000FB40 (TraceLoggingIrqlTooHigh.c)
 *     WPP_RECORDER_SF_Ldd @ 0x1C00102D4 (WPP_RECORDER_SF_Ldd.c)
 *     WPP_RECORDER_SF_dDd @ 0x1C00103BC (WPP_RECORDER_SF_dDd_ea_1C00103BC.c)
 *     WPP_RECORDER_SF_dLd @ 0x1C00104A8 (WPP_RECORDER_SF_dLd.c)
 *     HidpCallDriverSynchronous @ 0x1C00224F0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  _QWORD *v7; // r13
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int *v11; // r15
  __int64 v12; // r9
  unsigned int v13; // r10d
  __int64 v14; // r8
  unsigned int v15; // edx
  _WORD *v16; // rbx
  __int64 v17; // rcx
  unsigned __int8 *v18; // r12
  __int16 v19; // bx
  unsigned int v20; // r13d
  _BYTE *v21; // rax
  unsigned __int8 v22; // cl
  int v23; // edi
  __int64 v24; // r9
  unsigned int v25; // eax
  int v26; // edx
  __int64 v27; // rsi
  unsigned __int16 v28; // ax
  _QWORD *PoolWithTag; // rax
  int v30; // edx
  __int64 v31; // r8
  void *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // eax
  int v36; // edx
  unsigned int v37; // esi
  unsigned __int16 v39; // ax
  __int64 v40; // r8
  const char *v41; // r9
  unsigned __int16 v42; // ax
  int BugCheckOnFailure; // [rsp+20h] [rbp-58h]
  __int64 Priority; // [rsp+28h] [rbp-50h]
  unsigned __int8 v45; // [rsp+80h] [rbp+8h]
  _QWORD *v46; // [rsp+88h] [rbp+10h]

  v46 = a2;
  v7 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      21,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids);
  }
  v8 = *(_QWORD *)(a1 + 96) + 32LL;
  *a4 = 0;
  if ( KeGetCurrentIrql() )
  {
    v37 = -1073741808;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v8 + 592),
      (_DWORD)a2,
      8,
      22,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids,
      16);
    TraceLoggingIrqlTooHigh(v8);
    goto LABEL_42;
  }
  v9 = v7[23];
  v10 = *(_QWORD *)(v9 + 48);
  if ( !v10 || (v11 = *(unsigned int **)(v10 + 24)) == 0LL )
  {
    v37 = -1073741727;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v8 + 592),
      (_DWORD)a2,
      8,
      23,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids,
      97);
    v41 = "FsContext NULL";
    v40 = 0LL;
    goto LABEL_83;
  }
  v12 = *(_QWORD *)(v8 + 88);
  v13 = *v11;
  if ( !v12 )
    goto LABEL_55;
  v14 = *(unsigned int *)(v8 + 96);
  v15 = 0;
  if ( !(_DWORD)v14 )
    goto LABEL_55;
  while ( *(unsigned __int8 *)(v12 + 40LL * v15 + 4) != v13 )
  {
    if ( ++v15 >= (unsigned int)v14 )
      goto LABEL_55;
  }
  v16 = (_WORD *)(v12 + 40LL * v15);
  if ( !v16 )
  {
LABEL_55:
    TraceLoggingGetCollectionDescFailed(v8, v13);
    v37 = -1073741667;
    goto LABEL_42;
  }
  if ( a3 == 721298 )
  {
    v17 = v7[1];
    v18 = 0LL;
    v19 = v16[12];
    if ( !v17 )
    {
LABEL_16:
      v20 = *(_DWORD *)(v9 + 8);
      goto LABEL_17;
    }
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
    {
      v18 = *(unsigned __int8 **)(v17 + 24);
      goto LABEL_16;
    }
LABEL_15:
    v18 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    goto LABEL_16;
  }
  if ( a3 == 721297 )
  {
    v18 = (unsigned __int8 *)v7[3];
    v20 = *(_DWORD *)(v9 + 16);
    v19 = v16[12];
  }
  else
  {
    if ( a3 != 721301 )
    {
      if ( a3 == 721314 )
      {
        v17 = v7[1];
        v18 = 0LL;
        v19 = v16[10];
        if ( !v17 )
          goto LABEL_16;
        if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
        {
          v18 = *(unsigned __int8 **)(v17 + 24);
          goto LABEL_16;
        }
      }
      else
      {
        if ( a3 != 721318 )
          goto LABEL_67;
        v17 = v7[1];
        v18 = 0LL;
        v19 = v16[11];
        if ( !v17 )
          goto LABEL_16;
        if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
        {
          v18 = *(unsigned __int8 **)(v17 + 24);
          goto LABEL_16;
        }
      }
      goto LABEL_15;
    }
    v18 = (unsigned __int8 *)v7[3];
    v20 = *(_DWORD *)(v9 + 16);
    v19 = v16[11];
  }
LABEL_17:
  if ( !v19 )
  {
LABEL_67:
    v37 = -1073741808;
    WPP_RECORDER_SF_Ldd(*(_QWORD *)(v8 + 592), v15, v14, v12, BugCheckOnFailure, a3, *v11);
    v40 = *v11;
    v41 = "Report length zero";
LABEL_83:
    TraceLoggingGetSetReportFailed(v8, a3, v40, v41);
    goto LABEL_42;
  }
  if ( !v18 || !v20 )
  {
    TraceLoggingGetSetReportFailed(v8, a3, *v11, "Report length zero");
    v37 = -1073741592;
    goto LABEL_42;
  }
  v21 = *(_BYTE **)(v8 + 104);
  v22 = *v18;
  v45 = *v18;
  if ( !*v21 )
  {
    v22 = 0;
    ++v18;
    v45 = 0;
    --v20;
  }
  v23 = v22;
  v24 = *(_QWORD *)(v8 + 104);
  if ( !v21 )
    goto LABEL_68;
  v14 = *(unsigned int *)(v8 + 112);
  v25 = 0;
  if ( !(_DWORD)v14 )
    goto LABEL_68;
  while ( 1 )
  {
    v26 = *(unsigned __int8 *)(v24 + 8LL * v25);
    if ( v26 == v22 )
      break;
    if ( ++v25 >= (unsigned int)v14 )
      goto LABEL_68;
  }
  v27 = v24 + 8LL * v25;
  if ( !v27 )
  {
LABEL_68:
    TraceLoggingGetReportIdentifierFailed(v8, v22, v14);
    v37 = -1073741811;
    goto LABEL_42;
  }
  if ( *(unsigned __int8 *)(v27 + 1) != *v11 )
  {
    v37 = -1073741808;
    WPP_RECORDER_SF_dDd(
      *(_QWORD *)(v8 + 592),
      v26,
      v14,
      25,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids,
      v22,
      *v11);
    v40 = *v11;
    v41 = "Mismatch collection number";
    goto LABEL_83;
  }
  switch ( a3 )
  {
    case 0xB0192u:
      v28 = *(_WORD *)(v27 + 6);
      if ( v28 && v20 >= v28 )
        goto LABEL_32;
      goto LABEL_76;
    case 0xB0191u:
      v39 = *(_WORD *)(v27 + 6);
LABEL_49:
      if ( v39 && v20 >= v39 )
      {
        v20 = v39;
        goto LABEL_32;
      }
      goto LABEL_76;
    case 0xB0195u:
      v39 = *(_WORD *)(v27 + 4);
      goto LABEL_49;
    case 0xB01A2u:
      v42 = *(_WORD *)(v27 + 2);
      break;
    default:
      v42 = *(_WORD *)(v27 + 4);
      break;
  }
  if ( !v42 || v20 < v42 )
  {
LABEL_76:
    v37 = -1073741811;
    WPP_RECORDER_SF_dLd(*(_QWORD *)(v8 + 592), v26, v14, v24, BugCheckOnFailure, v20, a3);
    v40 = *v11;
    v41 = "Buffer size invalid";
    goto LABEL_83;
  }
LABEL_32:
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  v32 = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag[1] = 0LL;
    *((_BYTE *)PoolWithTag + 12) = v45;
    *PoolWithTag = v18;
    *((_DWORD *)PoolWithTag + 2) = v20;
    v33 = v46[23];
    v46[14] = v32;
    *(_BYTE *)(v33 - 72) = 15;
    *(_DWORD *)(v33 - 48) = a3;
    if ( a3 != 721298 && (a3 == 721297 || a3 == 721301) )
      *(_DWORD *)(v33 - 56) = 16;
    else
      *(_DWORD *)(v33 - 64) = 16;
    v34 = *((_QWORD *)v11 + 16);
    if ( v34 )
    {
      IoIncrementKeepAliveCount(*((_QWORD *)v11 + 11));
      _InterlockedIncrement((volatile signed __int32 *)v11 + 34);
    }
    LODWORD(Priority) = v23;
    WPP_RECORDER_SF_dLq(
      *(_QWORD *)(v8 + 592),
      v34,
      v31,
      0x1Cu,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids,
      Priority,
      a3,
      v46);
    v35 = HidpCallDriverSynchronous(*(_QWORD *)v8, v46);
    v37 = v35;
    if ( v35 < 0 )
    {
      LOBYTE(v36) = 3;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v8 + 592),
        v36,
        8,
        29,
        (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids,
        v35);
      TraceLoggingIrpIoctlFailedWithStatus(v8, a3, v37);
    }
    if ( *((_QWORD *)v11 + 16) )
    {
      IoDecrementKeepAliveCount(*((_QWORD *)v11 + 11));
      _InterlockedDecrement((volatile signed __int32 *)v11 + 34);
    }
    ExFreePoolWithTag(v32, 0);
    *a4 = 0;
  }
  else
  {
    v37 = -1073741670;
  }
LABEL_42:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v30) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v30,
      8,
      30,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids);
  }
  return v37;
}
