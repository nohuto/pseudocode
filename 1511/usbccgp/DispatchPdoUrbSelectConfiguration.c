/*
 * XREFs of DispatchPdoUrbSelectConfiguration @ 0x1C00078D0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00057D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0006C64 (WPP_RECORDER_SF_qDD.c)
 *     memmove @ 0x1C00085C0 (memmove.c)
 *     WPP_RECORDER_SF_D @ 0x1C000DAB0 (WPP_RECORDER_SF_D_ea_1C000DAB0.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000DBA8 (WPP_RECORDER_SF_qdd_ea_1C000DBA8.c)
 *     SendSelectInterfaceUrb @ 0x1C000F250 (SendSelectInterfaceUrb.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C000F49C (WPP_RECORDER_SF_DDD_ea_1C000F49C.c)
 *     WPP_RECORDER_SF_qqdd @ 0x1C000F7E8 (WPP_RECORDER_SF_qqdd.c)
 */

__int64 __fastcall DispatchPdoUrbSelectConfiguration(__int64 a1, _IRP *a2)
{
  __int64 v2; // r13
  __int64 v4; // rdx
  int v5; // r12d
  unsigned int v6; // r8d
  signed __int32 v8; // esi
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  unsigned __int16 SecurityQos; // ax
  unsigned int *p_DesiredAccess; // r14
  unsigned __int64 v12; // rbx
  unsigned __int16 v13; // cx
  unsigned int v14; // r9d
  __int64 v15; // r10
  unsigned __int8 v16; // r11
  char v17; // al
  unsigned __int16 *v18; // rdx
  int v19; // r8d
  unsigned int v20; // r10d
  __int64 v21; // r9
  _DWORD *v22; // r8
  __int64 v23; // rbx
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // r8
  _QWORD *v27; // rdx
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  signed __int32 v31; // esi
  _QWORD *v32; // r9
  _QWORD *v33; // r8
  int v35; // r9d
  unsigned __int16 v36; // r12
  int v37; // edx
  int v38; // r8d
  unsigned __int16 *v39; // rbx
  int v40; // edx
  int v41; // r8d
  unsigned int v42; // eax
  int v43; // [rsp+20h] [rbp-B8h]
  int v44; // [rsp+20h] [rbp-B8h]
  int v45; // [rsp+20h] [rbp-B8h]
  __int64 v46; // [rsp+30h] [rbp-A8h]
  __int64 v47; // [rsp+38h] [rbp-A0h]
  __int64 v48; // [rsp+50h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+70h] [rbp-68h] BYREF
  __int16 v51; // [rsp+E0h] [rbp+8h]
  unsigned int v52; // [rsp+E8h] [rbp+10h]
  __int64 v53; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v54; // [rsp+F8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 232);
  v4 = *(_QWORD *)(a1 + 240);
  v5 = 0;
  v6 = 0;
  v8 = 1;
  v48 = v4;
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext[1].SecurityQos )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v2 + 1368),
      v4,
      1,
      15,
      (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
      *(_QWORD *)(a1 + 224));
    goto LABEL_20;
  }
  SecurityQos = (unsigned __int16)SecurityContext->SecurityQos;
  if ( LOWORD(SecurityContext->SecurityQos) < 0x40u )
  {
    v5 = -1073741811;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v2 + 1368),
      2u,
      8u,
      0x10u,
      (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
      *(_QWORD *)(a1 + 224),
      SecurityQos);
LABEL_50:
    LODWORD(v46) = v5;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v2 + 1368),
      2u,
      8u,
      0x19u,
      (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
      *(_QWORD *)(a1 + 224),
      v46);
    goto LABEL_21;
  }
  p_DesiredAccess = &SecurityContext[1].DesiredAccess;
  v12 = (unsigned __int64)SecurityContext + SecurityQos;
  v54 = v12;
  if ( (unsigned __int64)&SecurityContext[1].DesiredAccess >= v12 )
    goto LABEL_20;
  while ( 1 )
  {
    v13 = *(_WORD *)p_DesiredAccess;
    if ( *(_WORD *)p_DesiredAccess < 0x18u || (unsigned __int64)p_DesiredAccess + v13 > v12 )
    {
      v5 = -1073741811;
      v35 = 17;
      goto LABEL_49;
    }
    v4 = *(_QWORD *)(v4 + 8);
    if ( !v4 )
      break;
    v14 = *(_DWORD *)(a1 + 12);
    v15 = 0LL;
    if ( !v14 )
    {
LABEL_40:
      v5 = -1073741811;
      v35 = 18;
LABEL_49:
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1368), v4, 8, v35, (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids);
      goto LABEL_50;
    }
    v16 = *((_BYTE *)p_DesiredAccess + 2);
    while ( 1 )
    {
      v53 = *(_QWORD *)(v4 + 8 * v15);
      if ( *(_BYTE *)(*(_QWORD *)(v53 + 8) + 2LL) == v16 )
        break;
      v15 = (unsigned int)(v15 + 1);
      if ( (unsigned int)v15 >= v14 )
        goto LABEL_40;
    }
    v17 = *((_BYTE *)p_DesiredAccess + 3);
    v52 = v6 + 1;
    v18 = *(unsigned __int16 **)(v53 + 8);
    v19 = *((unsigned __int8 *)v18 + 3);
    if ( (_BYTE)v19 != v17 )
    {
      WPP_RECORDER_SF_DDD(*(_QWORD *)(v2 + 1368), v16, v19, v14, v43, v16, v19, v17);
      v36 = 24 * *((_WORD *)p_DesiredAccess + 8) + 56;
      LOBYTE(v37) = 4;
      WPP_RECORDER_SF_qqdd(
        *(_QWORD *)(v2 + 1368),
        v37,
        v38,
        20,
        v44,
        *(_QWORD *)(a1 + 224),
        (char)SecurityContext,
        *((_BYTE *)p_DesiredAccess + 3),
        *((_BYTE *)p_DesiredAccess + 2));
LABEL_43:
      v5 = SendSelectInterfaceUrb(v36, p_DesiredAccess, a1, v53);
      goto LABEL_18;
    }
    v20 = *((_DWORD *)v18 + 4);
    v51 = v20;
    if ( v13 < 24 * (v20 + 1) )
    {
      v5 = -1073741811;
      LODWORD(v47) = 24 * (v20 + 1);
      LODWORD(v46) = *(unsigned __int16 *)p_DesiredAccess;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(v2 + 1368),
        2u,
        8u,
        0x15u,
        (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
        *(_QWORD *)(a1 + 224),
        v46,
        v47);
      goto LABEL_50;
    }
    v21 = 0LL;
    if ( v20 )
    {
      v22 = p_DesiredAccess + 11;
      while ( (*v22 & 1) == 0 )
      {
        v21 = (unsigned int)(v21 + 1);
        v22 += 6;
        if ( (unsigned int)v21 >= v20 )
          goto LABEL_16;
      }
      LOBYTE(v18) = 2;
      v39 = (unsigned __int16 *)&p_DesiredAccess[6 * v21];
      WPP_RECORDER_SF_D(
        *(_QWORD *)(v2 + 1368),
        (_DWORD)v18,
        8,
        22,
        (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
        v39[12]);
      v36 = 24 * v51 + 56;
      v40 = v39[12];
      LOBYTE(v40) = 2;
      WPP_RECORDER_SF_qqdd(
        *(_QWORD *)(v2 + 1368),
        v40,
        v41,
        23,
        v45,
        *(_QWORD *)(a1 + 224),
        (char)SecurityContext,
        v39[12],
        *((_BYTE *)v39 + 26));
      v12 = v54;
      goto LABEL_43;
    }
LABEL_16:
    if ( v13 < *v18 )
    {
      v5 = -1073741811;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v2 + 1368),
        (_DWORD)v18,
        8,
        24,
        (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_WORD *)p_DesiredAccess,
        **(_WORD **)(v53 + 8));
      goto LABEL_50;
    }
    memmove(p_DesiredAccess, v18, *v18);
LABEL_18:
    v6 = v52;
    if ( v52 >= *(_DWORD *)(a1 + 12) )
      break;
    p_DesiredAccess = (unsigned int *)((char *)p_DesiredAccess + *(unsigned __int16 *)p_DesiredAccess);
    if ( (unsigned __int64)p_DesiredAccess >= v12 )
      break;
    v4 = v48;
  }
  if ( v5 < 0 )
    goto LABEL_50;
LABEL_20:
  SecurityContext[1].AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(a1 + 232) + 72LL);
LABEL_21:
  if ( v5 )
  {
    if ( v5 != 0x80000000 )
    {
      if ( v5 == -1073741811 )
      {
        HIDWORD(SecurityContext->SecurityQos) = -2147482880;
      }
      else
      {
        v42 = 0x40000000;
        if ( v5 != 259 )
          v42 = 0x80000000;
        HIDWORD(SecurityContext->SecurityQos) = v42;
      }
    }
  }
  else
  {
    HIDWORD(SecurityContext->SecurityQos) = 0;
  }
  v23 = *(_QWORD *)(a1 + 232);
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v23 + 248), &LockHandle);
  v24 = *(_QWORD **)(v23 + 232);
  if ( v24 != (_QWORD *)(v23 + 232) )
  {
    while ( 1 )
    {
      v25 = v24 - 1;
      if ( (_IRP *)v24[3] == a2 )
        break;
      v24 = (_QWORD *)*v24;
      if ( v24 == (_QWORD *)(v23 + 232) )
        goto LABEL_28;
    }
    v26 = (_QWORD *)*v24;
    v27 = (_QWORD *)v25[2];
    if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v27 != v24 )
      __fastfail(3u);
    *v27 = v26;
    v26[1] = v27;
    ExFreePoolWithTag(v25, 0x43627355u);
  }
LABEL_28:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v23 + 200), a2, 0x20u);
  memset(&v50, 0, sizeof(v50));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 256), &v50);
  v28 = (_QWORD *)(v2 + 264);
  v29 = *(_QWORD **)(v2 + 264);
  if ( v29 == (_QWORD *)(v2 + 264) )
  {
LABEL_61:
    if ( *(_BYTE *)(v2 + 1376) == 1 )
    {
      v8 = _InterlockedDecrement((volatile signed __int32 *)(v2 + 280));
    }
    else
    {
      LOBYTE(v28) = 3;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
        (_DWORD)v28,
        8,
        54,
        (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
    }
  }
  else
  {
    while ( 1 )
    {
      v30 = v29 - 1;
      if ( (_IRP *)v29[3] == a2 )
        break;
      v29 = (_QWORD *)*v29;
      if ( v29 == v28 )
        goto LABEL_61;
    }
    v31 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 280), 0xFFFFFFFF);
    v32 = (_QWORD *)*v29;
    v33 = (_QWORD *)v30[2];
    v8 = v31 - 1;
    if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v33 != v29 )
      __fastfail(3u);
    *v33 = v32;
    v32[1] = v33;
    ExFreePoolWithTag(v30, 0x43627355u);
  }
  KeReleaseInStackQueuedSpinLock(&v50);
  if ( !v8 )
    KeSetEvent((PRKEVENT)(v2 + 288), 0, 0);
  return (unsigned int)v5;
}
