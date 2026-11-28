/*
 * XREFs of GetDeviceText @ 0x1C001DD10
 * Callers:
 *     DispatchPdoPnp @ 0x1C001B190 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00057D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qS @ 0x1C00065A0 (WPP_RECORDER_SF_qS.c)
 *     GetStringDescriptor @ 0x1C0006720 (GetStringDescriptor.c)
 *     WPP_RECORDER_SF_qs @ 0x1C0006980 (WPP_RECORDER_SF_qs_ea_1C0006980.c)
 *     RtlStringCbPrintfW @ 0x1C0006A80 (RtlStringCbPrintfW.c)
 *     UsbcGetTopologyAddress @ 0x1C0006B00 (UsbcGetTopologyAddress.c)
 *     __security_check_cookie @ 0x1C0008490 (__security_check_cookie.c)
 *     memmove @ 0x1C00085C0 (memmove.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C000E5D0 (WPP_RECORDER_SF_Dd_ea_1C000E5D0.c)
 *     WPP_RECORDER_SF_dq @ 0x1C000F09C (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_dqd @ 0x1C000F164 (WPP_RECORDER_SF_dqd.c)
 */

__int64 __fastcall GetDeviceText(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v7; // rbp
  void *v8; // r15
  _BYTE *v9; // rdi
  int v10; // ecx
  __int64 v11; // r13
  unsigned __int8 v12; // r13
  unsigned __int16 v13; // r14
  __int64 v14; // rdx
  int TopologyAddress; // esi
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE *v18; // rax
  int v19; // edx
  unsigned __int64 v20; // r14
  __int64 v21; // r13
  PVOID v22; // rax
  int v23; // edx
  PVOID PoolWithTag; // rax
  void *v26; // r14
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  PVOID v30; // rax
  int v31; // edx
  void *v32; // rsi
  int v33; // edx
  _LIST_ENTRY *Flink; // rax
  int v35; // ecx
  __int64 v36; // r14
  PVOID v37; // rax
  int v38; // edx
  void *v39; // rsi
  int v40; // [rsp+20h] [rbp-A8h]
  int v41; // [rsp+20h] [rbp-A8h]
  int v42; // [rsp+20h] [rbp-A8h]
  int v43; // [rsp+64h] [rbp-64h] BYREF
  _DWORD v44[2]; // [rsp+68h] [rbp-60h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = a1[29];
  v7 = a2;
  v8 = 0LL;
  v9 = 0LL;
  v10 = *(_DWORD *)(v4 + 8);
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      TopologyAddress = UsbcGetTopologyAddress(v5, v44);
      if ( TopologyAddress < 0 )
      {
        *(_QWORD *)(v7 + 56) = 0LL;
        WPP_RECORDER_SF_qd(
          a1[49],
          2u,
          8u,
          0x20u,
          (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids,
          a1[28],
          TopologyAddress);
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x50uLL, 0x43627355u);
        v26 = PoolWithTag;
        if ( !PoolWithTag )
        {
          *(_QWORD *)(v7 + 56) = 0LL;
          return 3221225626LL;
        }
        memset(PoolWithTag, 0, 0x50uLL);
        memset(v26, 0, 0x50uLL);
        v42 = v44[1];
        RtlStringCbPrintfW(
          (NTSTRSAFE_PWSTR)v26,
          0x50uLL,
          L"%4.4x.%4.4x.%4.4x.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d",
          v44[0]);
        *(_QWORD *)(v7 + 56) = v26;
        WPP_RECORDER_SF_qS(a1[49], v27, v28, v29, v42, a1[28], (const wchar_t *)v26);
      }
    }
    else
    {
      TopologyAddress = *(_DWORD *)(a2 + 48);
      WPP_RECORDER_SF_Dd(
        a1[49],
        a2,
        2u,
        0x1Du,
        (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids,
        v10,
        TopologyAddress);
    }
    goto LABEL_19;
  }
  v11 = a1[30];
  if ( *(_QWORD *)(v11 + 64) )
  {
    v30 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v11 + 56) + 2LL, 0x43627355u);
    v32 = v30;
    if ( !v30 )
    {
      *(_QWORD *)(v7 + 56) = 0LL;
      LOBYTE(v31) = 2;
      WPP_RECORDER_SF_(a1[49], v31, 8, 20, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids);
      return 3221225626LL;
    }
    memset(v30, 0, *(unsigned __int16 *)(v11 + 56) + 2LL);
    memmove(v32, *(const void **)(v11 + 64), *(unsigned __int16 *)(v11 + 56));
    *(_QWORD *)(v7 + 56) = v32;
    TopologyAddress = 0;
    LOBYTE(v33) = 4;
    WPP_RECORDER_SF_q(a1[49], v33, 2, 19, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids, a1[28]);
  }
  else
  {
    if ( *(_QWORD *)(v11 + 16) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(a1[49], a2, 2, 21, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids, a1[28]);
      if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 7LL) )
      {
        v12 = *(_BYTE *)(*(_QWORD *)(v11 + 16) + 7LL);
        goto LABEL_8;
      }
    }
    v12 = *(_BYTE *)(***(_QWORD ***)(v11 + 8) + 8LL);
    if ( v12 )
    {
      WPP_RECORDER_SF_dq(a1[49], a2, a3, a4, v40);
LABEL_8:
      v13 = *(_WORD *)(v4 + 18);
      if ( !v13 )
        v13 = 1033;
      while ( 1 )
      {
        TopologyAddress = GetStringDescriptor((_QWORD *)a1[29], v12, v13, (__int64)&v43, 4u);
        if ( TopologyAddress >= 0 )
          break;
        if ( v13 == 1033 )
        {
          WPP_RECORDER_SF_dqd(a1[49], v14, v16, v17, v41);
LABEL_15:
          if ( TopologyAddress >= 0 )
            goto LABEL_16;
          goto LABEL_47;
        }
        v13 = 1033;
      }
      if ( (unsigned __int8)v43 <= 4u )
      {
        TopologyAddress = -1073741668;
        goto LABEL_50;
      }
      v18 = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), (unsigned __int8)v43, 0x43627355u);
      v9 = v18;
      if ( !v18 )
      {
        TopologyAddress = -1073741670;
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_(a1[49], v19, 8, 18, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids);
        goto LABEL_50;
      }
      memset(v18, 0, (unsigned __int8)v43);
      TopologyAddress = GetStringDescriptor((_QWORD *)a1[29], v12, v13, (__int64)v9, (unsigned __int8)v43);
      if ( TopologyAddress >= 0 )
      {
        if ( (_BYTE)v43 != *v9 )
        {
          TopologyAddress = -1073741668;
          goto LABEL_47;
        }
        goto LABEL_15;
      }
LABEL_47:
      if ( v9 )
        ExFreePoolWithTag(v9, 0x43627355u);
LABEL_50:
      v9 = 0LL;
LABEL_16:
      if ( TopologyAddress < 0 )
      {
        *(_QWORD *)(v7 + 56) = 0LL;
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_q(a1[49], v14, 8, 28, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids, a1[28]);
      }
      else
      {
        v20 = (unsigned __int64)((unsigned __int8)*v9 - 2) >> 1;
        v21 = (unsigned int)(2 * v20);
        v22 = ExAllocatePoolWithTag(PagedPool, v21 + 2, 0x43627355u);
        v8 = v22;
        if ( !v22 )
        {
          TopologyAddress = -1073741670;
          LOBYTE(v23) = 2;
          WPP_RECORDER_SF_(a1[49], v23, 8, 27, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids);
          goto LABEL_21;
        }
        memset(v22, 0, v21 + 2);
        memmove(v8, v9 + 2, (unsigned int)v21);
        *((_WORD *)v8 + (unsigned int)v20) = 0;
        *(_QWORD *)(v7 + 56) = v8;
      }
      goto LABEL_19;
    }
    if ( !WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink )
    {
      if ( *(_BYTE *)(v5 + 111) )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_q(a1[49], a2, 2, 25, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids, a1[28]);
        v12 = *(_BYTE *)(v5 + 111);
        goto LABEL_8;
      }
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(a1[49], a2, 2, 26, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids, a1[28]);
      TopologyAddress = *(_DWORD *)(v7 + 48);
LABEL_19:
      if ( TopologyAddress < 0 )
      {
        if ( v8 )
          ExFreePoolWithTag(v8, 0x43627355u);
        goto LABEL_21;
      }
      goto LABEL_20;
    }
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(a1[49], a2, 2, 23, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids, a1[28]);
    Flink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink;
    v35 = 0;
    if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink->Flink )
    {
      do
      {
        ++v35;
        Flink = (_LIST_ENTRY *)((char *)Flink + 2);
      }
      while ( LOWORD(Flink->Flink) );
    }
    v36 = (unsigned int)(2 * v35);
    v37 = ExAllocatePoolWithTag(PagedPool, v36 + 2, 0x43627355u);
    v39 = v37;
    if ( !v37 )
    {
      *(_QWORD *)(v7 + 56) = 0LL;
      LOBYTE(v38) = 2;
      WPP_RECORDER_SF_(a1[49], v38, 8, 24, (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids);
      return 3221225626LL;
    }
    memset(v37, 0, v36 + 2);
    memmove(v39, WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink, (unsigned int)v36);
    *(_QWORD *)(v7 + 56) = v39;
    TopologyAddress = 0;
  }
LABEL_20:
  WPP_RECORDER_SF_qs(
    a1[49],
    4u,
    2u,
    0x1Eu,
    (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids,
    a1[28],
    *(const char **)(v7 + 56));
LABEL_21:
  if ( v9 )
    ExFreePoolWithTag(v9, 0x43627355u);
  return (unsigned int)TopologyAddress;
}
