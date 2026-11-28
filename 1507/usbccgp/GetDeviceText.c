/*
 * XREFs of GetDeviceText @ 0x1C001DE20
 * Callers:
 *     DispatchPdoPnp @ 0x1C001B200 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005910 (WPP_RECORDER_SF_qd.c)
 *     GetStringDescriptor @ 0x1C0006780 (GetStringDescriptor.c)
 *     WPP_RECORDER_SF_qs @ 0x1C00069E0 (WPP_RECORDER_SF_qs.c)
 *     WPP_RECORDER_SF_qS @ 0x1C0006AE0 (WPP_RECORDER_SF_qS_ea_1C0006AE0.c)
 *     RtlStringCbPrintfW @ 0x1C0006BC0 (RtlStringCbPrintfW.c)
 *     UsbcGetTopologyAddress @ 0x1C0006C40 (UsbcGetTopologyAddress.c)
 *     __security_check_cookie @ 0x1C00085D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0008700 (memmove.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C000E600 (WPP_RECORDER_SF_Dd_ea_1C000E600.c)
 *     WPP_RECORDER_SF_dq @ 0x1C000F0CC (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_dqd @ 0x1C000F194 (WPP_RECORDER_SF_dqd.c)
 */

__int64 __fastcall GetDeviceText(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  void *v7; // r12
  __int64 v8; // rdx
  _BYTE *v9; // r14
  int StringDescriptor; // ebx
  NTSTATUS TopologyAddress; // eax
  PVOID PoolWithTag; // rax
  void *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v18; // rbx
  PVOID v19; // rax
  int v20; // edx
  void *v21; // rsi
  int v22; // edx
  unsigned __int8 v23; // r13
  _LIST_ENTRY *Flink; // rax
  int v25; // ecx
  __int64 v26; // rbp
  PVOID v27; // rax
  int v28; // edx
  void *v29; // rbx
  unsigned __int16 v30; // bp
  int v31; // edx
  _DWORD *v32; // r12
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  _BYTE *v36; // rax
  int v37; // r9d
  unsigned __int64 v38; // rbp
  __int64 v39; // r13
  PVOID v40; // rax
  int v41; // edx
  int v42; // [rsp+20h] [rbp-B8h]
  int v43; // [rsp+20h] [rbp-B8h]
  int v44; // [rsp+20h] [rbp-B8h]
  __int64 v45; // [rsp+68h] [rbp-70h]
  _DWORD v46[2]; // [rsp+70h] [rbp-68h] BYREF

  v4 = a1[29];
  v7 = 0LL;
  v45 = *(_QWORD *)(a2 + 184);
  v8 = *(unsigned int *)(v45 + 8);
  v9 = 0LL;
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 == 1 )
    {
      TopologyAddress = UsbcGetTopologyAddress(v4, v46);
      StringDescriptor = TopologyAddress;
      if ( TopologyAddress < 0 )
      {
        *(_QWORD *)(a2 + 56) = 0LL;
        WPP_RECORDER_SF_qd(
          a1[49],
          2u,
          8u,
          0x21u,
          (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids,
          a1[28],
          TopologyAddress);
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x50uLL, 0x43627355u);
        v13 = PoolWithTag;
        if ( !PoolWithTag )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          return 3221225626LL;
        }
        memset(PoolWithTag, 0, 0x50uLL);
        memset(v13, 0, 0x50uLL);
        v43 = v46[1];
        RtlStringCbPrintfW(
          (NTSTRSAFE_PWSTR)v13,
          0x50uLL,
          L"%4.4x.%4.4x.%4.4x.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d",
          v46[0]);
        *(_QWORD *)(a2 + 56) = v13;
        WPP_RECORDER_SF_qS(a1[49], v14, v15, v16, v43, a1[28], (const wchar_t *)v13);
      }
    }
    else
    {
      StringDescriptor = *(_DWORD *)(a2 + 48);
      WPP_RECORDER_SF_Dd(
        a1[49],
        v8,
        2u,
        0x1Eu,
        (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids,
        v8,
        StringDescriptor);
    }
LABEL_59:
    if ( StringDescriptor < 0 )
    {
      if ( v7 )
        ExFreePoolWithTag(v7, 0x43627355u);
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v18 = a1[30];
  if ( !*(_QWORD *)(v18 + 64) )
  {
    if ( !*(_QWORD *)(v18 + 16)
      || (LOBYTE(v8) = 4,
          WPP_RECORDER_SF_q(a1[49], v8, 2, 22, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids, a1[28]),
          (v23 = *(_BYTE *)(*(_QWORD *)(v18 + 16) + 7LL)) == 0) )
    {
      v23 = *(_BYTE *)(***(_QWORD ***)(v18 + 8) + 8LL);
      if ( v23 )
      {
        WPP_RECORDER_SF_dq(a1[49], v8, a3, a4, v42);
      }
      else
      {
        if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink )
        {
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_q(a1[49], v8, 2, 24, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids, a1[28]);
          Flink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink;
          v25 = 0;
          if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink->Flink )
          {
            do
            {
              ++v25;
              Flink = (_LIST_ENTRY *)((char *)Flink + 2);
            }
            while ( LOWORD(Flink->Flink) );
          }
          v26 = (unsigned int)(2 * v25);
          v27 = ExAllocatePoolWithTag(PagedPool, v26 + 2, 0x43627355u);
          v29 = v27;
          if ( !v27 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            LOBYTE(v28) = 2;
            WPP_RECORDER_SF_(a1[49], v28, 8, 25, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids);
            return 3221225626LL;
          }
          memset(v27, 0, v26 + 2);
          memmove(v29, WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink, (unsigned int)v26);
          *(_QWORD *)(a2 + 56) = v29;
          StringDescriptor = 0;
          goto LABEL_12;
        }
        if ( !*(_BYTE *)(v4 + 111) )
        {
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_q(a1[49], v8, 2, 27, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids, a1[28]);
          StringDescriptor = *(_DWORD *)(a2 + 48);
          goto LABEL_59;
        }
        LOBYTE(v8) = 4;
        WPP_RECORDER_SF_q(a1[49], v8, 2, 26, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids, a1[28]);
        v23 = *(_BYTE *)(v4 + 111);
      }
    }
    v30 = *(_WORD *)(v45 + 18);
    if ( !v30 )
      v30 = 1033;
    v32 = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 4uLL, 0x43627355u);
    if ( v32 )
    {
      *v32 = 0;
      while ( 1 )
      {
        StringDescriptor = GetStringDescriptor((_QWORD *)a1[29], v23, v30, (__int64)v32, 4u);
        if ( StringDescriptor >= 0 )
          break;
        if ( v30 == 1033 )
        {
          WPP_RECORDER_SF_dqd(a1[49], v33, v34, v35, v44);
LABEL_37:
          if ( StringDescriptor >= 0 )
            goto LABEL_51;
          goto LABEL_45;
        }
        v30 = 1033;
      }
      if ( *(_BYTE *)v32 <= 4u )
      {
        StringDescriptor = -1073741668;
        goto LABEL_50;
      }
      v36 = ExAllocatePoolWithTag(
              SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
              *(unsigned __int8 *)v32,
              0x43627355u);
      v9 = v36;
      if ( !v36 )
      {
        StringDescriptor = -1073741670;
        v37 = 19;
        goto LABEL_49;
      }
      memset(v36, 0, *(unsigned __int8 *)v32);
      StringDescriptor = GetStringDescriptor((_QWORD *)a1[29], v23, v30, (__int64)v9, *(unsigned __int8 *)v32);
      if ( StringDescriptor >= 0 )
      {
        if ( *(_BYTE *)v32 != *v9 )
        {
          StringDescriptor = -1073741668;
          goto LABEL_45;
        }
        goto LABEL_37;
      }
LABEL_45:
      if ( v9 )
        ExFreePoolWithTag(v9, 0x43627355u);
    }
    else
    {
      StringDescriptor = -1073741670;
      v37 = 17;
LABEL_49:
      LOBYTE(v31) = 2;
      WPP_RECORDER_SF_(a1[49], v31, 8, v37, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids);
    }
LABEL_50:
    v9 = 0LL;
LABEL_51:
    if ( v32 )
      ExFreePoolWithTag(v32, 0x43627355u);
    if ( StringDescriptor < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      LOBYTE(v33) = 2;
      WPP_RECORDER_SF_q(a1[49], v33, 8, 29, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids, a1[28]);
      v7 = 0LL;
    }
    else
    {
      v38 = (unsigned __int64)((unsigned __int8)*v9 - 2) >> 1;
      v39 = (unsigned int)(2 * v38);
      v40 = ExAllocatePoolWithTag(PagedPool, v39 + 2, 0x43627355u);
      v7 = v40;
      if ( !v40 )
      {
        StringDescriptor = -1073741670;
        LOBYTE(v41) = 2;
        WPP_RECORDER_SF_(a1[49], v41, 8, 28, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids);
        goto LABEL_13;
      }
      memset(v40, 0, v39 + 2);
      memmove(v7, v9 + 2, (unsigned int)v39);
      *((_WORD *)v7 + (unsigned int)v38) = 0;
      *(_QWORD *)(a2 + 56) = v7;
    }
    goto LABEL_59;
  }
  v19 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v18 + 56) + 2LL, 0x43627355u);
  v21 = v19;
  if ( !v19 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_(a1[49], v20, 8, 21, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids);
    return 3221225626LL;
  }
  memset(v19, 0, *(unsigned __int16 *)(v18 + 56) + 2LL);
  memmove(v21, *(const void **)(v18 + 64), *(unsigned __int16 *)(v18 + 56));
  *(_QWORD *)(a2 + 56) = v21;
  StringDescriptor = 0;
  LOBYTE(v22) = 4;
  WPP_RECORDER_SF_q(a1[49], v22, 2, 20, (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids, a1[28]);
LABEL_12:
  WPP_RECORDER_SF_qs(
    a1[49],
    4u,
    2u,
    0x1Fu,
    (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids,
    a1[28],
    *(const char **)(a2 + 56));
LABEL_13:
  if ( v9 )
    ExFreePoolWithTag(v9, 0x43627355u);
  return (unsigned int)StringDescriptor;
}
