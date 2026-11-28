/*
 * XREFs of DispatchPdoUrb @ 0x1C0001530
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0002F20 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C0005520 (BuildFunctionConfigurationDescriptor.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005910 (WPP_RECORDER_SF_qd.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C0007960 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C0007A10 (DispatchPdoUrbSelectConfiguration.c)
 *     WPP_RECORDER_SF_D @ 0x1C000DAE0 (WPP_RECORDER_SF_D_ea_1C000DAE0.c)
 *     WPP_RECORDER_SF_qD @ 0x1C000F5AC (WPP_RECORDER_SF_qD_ea_1C000F5AC.c)
 */

__int64 __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v3; // rdi
  _IO_SECURITY_CONTEXT *SecurityContext; // r15
  unsigned __int16 v6; // r12
  _QWORD *PoolWithTag; // rax
  int v8; // edx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  signed __int32 v11; // esi
  int v12; // edx
  _DEVICE_OBJECT *v13; // rcx
  unsigned __int32 v14; // r14d
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // r8
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  signed __int32 v22; // esi
  _QWORD *v23; // r9
  _QWORD *v24; // r8
  struct _KLOCK_QUEUE_HANDLE *v25; // rcx
  PDEVICE_OBJECT v27; // r8
  _IO_SECURITY_CONTEXT *v28; // r15
  int v29; // edx
  unsigned __int32 v30; // eax
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // r8
  _QWORD *v34; // rdx
  struct _KLOCK_QUEUE_HANDLE *v35; // rcx
  struct _IO_REMOVE_LOCK *v36; // rcx
  _QWORD *v37; // rdx
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  signed __int32 v40; // esi
  _QWORD *v41; // r8
  _QWORD *v42; // rdx
  _QWORD *v43; // r15
  _DEVICE_OBJECT *v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // r8
  _QWORD *v48; // rdx
  __int64 v49; // rcx
  __int16 v50; // ax
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  _QWORD *v53; // r8
  _QWORD *v54; // rdx
  int v56; // edx
  unsigned int v57; // esi
  unsigned int v58; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+58h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+70h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+B8h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 232);
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      (_DWORD)a2,
      8,
      30,
      (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
      *(_QWORD *)(a1 + 224));
    UsbcCompleteIrp(v3, 3221225485LL, v2);
    return 3221225485LL;
  }
  v6 = WORD1(SecurityContext->SecurityQos);
  if ( *(_BYTE *)(a1 + 404) == 1 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v6 - 53) > 1u )
  {
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      (_DWORD)a2,
      8,
      31,
      (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
      *(_QWORD *)(a1 + 224));
    HIDWORD(SecurityContext->SecurityQos) = -1073741807;
    UsbcCompleteIrp(v3, 3221225473LL, v2);
    return 3221225473LL;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &LockHandle);
  if ( (unsigned int)(*(_DWORD *)(v3 + 12) - 5) <= 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v57 = -1073741436;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 0x28uLL, 0x43627355u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      PoolWithTag[3] = 0LL;
      *(_DWORD *)PoolWithTag = 1801678668;
      *((_DWORD *)PoolWithTag + 6) = 1347768898;
      PoolWithTag[4] = v2;
      v9 = PoolWithTag + 1;
      v10 = *(_QWORD **)(v3 + 272);
      *v9 = v3 + 264;
      v9[1] = v10;
      if ( *v10 != v3 + 264 )
        __fastfail(3u);
      *v10 = v9;
      *(_QWORD *)(v3 + 272) = v9;
LABEL_7:
      v11 = 1;
      if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 280)) == 1 )
        KeResetEvent((PRKEVENT)(v3 + 288));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = v6;
      if ( v6 )
      {
        if ( v6 != 1 )
        {
          if ( v6 != 11 )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v12) = 5;
              WPP_RECORDER_SF_D(
                *(_QWORD *)(a1 + 392),
                v12,
                4,
                36,
                (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
                v6);
            }
            v13 = *(_DEVICE_OBJECT **)(v3 + 40);
            ++v2->CurrentLocation;
            ++v2->Tail.Overlay.CurrentStackLocation;
            v14 = IofCallDriver(v13, v2);
            memset(&v64, 0, sizeof(v64));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v64);
            v15 = *(_QWORD **)(v3 + 232);
            if ( v15 != (_QWORD *)(v3 + 232) )
            {
              while ( 1 )
              {
                v16 = v15 - 1;
                if ( (_IRP *)v15[3] == v2 )
                  break;
                v15 = (_QWORD *)*v15;
                if ( v15 == (_QWORD *)(v3 + 232) )
                  goto LABEL_21;
              }
              v17 = (_QWORD *)*v15;
              v18 = (_QWORD *)v16[2];
              if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*v18 != v15 )
                __fastfail(3u);
              *v18 = v17;
              v17[1] = v18;
              ExFreePoolWithTag(v16, 0x43627355u);
            }
LABEL_21:
            KeReleaseInStackQueuedSpinLock(&v64);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v2, 0x20u);
            memset(&v62, 0, sizeof(v62));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v62);
            v19 = (_QWORD *)(v3 + 264);
            v20 = *(_QWORD **)(v3 + 264);
            if ( v20 == (_QWORD *)(v3 + 264) )
            {
LABEL_79:
              if ( *(_BYTE *)(v3 + 1376) == 1 )
              {
                v11 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
              }
              else
              {
                LOBYTE(v19) = 3;
                WPP_RECORDER_SF_(
                  WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
                  (_DWORD)v19,
                  8,
                  54,
                  (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
              }
            }
            else
            {
              while ( 1 )
              {
                v21 = v20 - 1;
                if ( (_IRP *)v20[3] == v2 )
                  break;
                v20 = (_QWORD *)*v20;
                if ( v20 == v19 )
                  goto LABEL_79;
              }
              v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
              v23 = (_QWORD *)*v20;
              v24 = (_QWORD *)v21[2];
              v11 = v22 - 1;
              if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v24 != v20 )
                __fastfail(3u);
              *v24 = v23;
              v23[1] = v24;
              ExFreePoolWithTag(v21, 0x43627355u);
            }
            v25 = &v62;
LABEL_27:
            KeReleaseInStackQueuedSpinLock(v25);
            if ( !v11 )
              KeSetEvent((PRKEVENT)(v3 + 288), 0, 0);
            return v14;
          }
          v27 = WPP_GLOBAL_Control;
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v12) = 5;
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a1 + 392),
              v12,
              1,
              34,
              (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
              *(_QWORD *)(a1 + 224),
              (char)SecurityContext);
            v27 = WPP_GLOBAL_Control;
          }
          v3 = *(_QWORD *)(a1 + 232);
          v28 = v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
          v29 = BYTE3(v28[5].AccessState);
          if ( v29 == 1 )
          {
            LOBYTE(v29) = 4;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(v3 + 1368),
              v29,
              1,
              26,
              (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
              *(_QWORD *)(a1 + 224));
            if ( HIDWORD(v28[1].AccessState) < 0x12 )
            {
              v14 = -1073741306;
            }
            else
            {
              v49 = *(_QWORD *)&v28[1].DesiredAccess;
              *(_OWORD *)v49 = *(_OWORD *)(a1 + 256);
              v50 = *(_WORD *)(a1 + 272);
              v14 = 0;
              *(_WORD *)(v49 + 16) = v50;
            }
            HIDWORD(v28[1].AccessState) = 18;
            if ( v14 )
              HIDWORD(v28->SecurityQos) = 0x80000000;
            else
              HIDWORD(v28->SecurityQos) = 0;
            v2->IoStatus.Status = v14;
            IofCompleteRequest(v2, 0);
            memset(&v63, 0, sizeof(v63));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v63);
            v51 = *(_QWORD **)(v3 + 232);
            if ( v51 != (_QWORD *)(v3 + 232) )
            {
              while ( 1 )
              {
                v52 = v51 - 1;
                if ( (_IRP *)v51[3] == v2 )
                  break;
                v51 = (_QWORD *)*v51;
                if ( v51 == (_QWORD *)(v3 + 232) )
                  goto LABEL_66;
              }
              v53 = (_QWORD *)*v51;
              v54 = (_QWORD *)v52[2];
              if ( *(_QWORD **)(*v51 + 8LL) != v51 || (_QWORD *)*v54 != v51 )
                __fastfail(3u);
              *v54 = v53;
              v53[1] = v54;
              ExFreePoolWithTag(v52, 0x43627355u);
            }
LABEL_66:
            v35 = &v63;
          }
          else
          {
            if ( BYTE3(v28[5].AccessState) != 2 )
            {
              if ( LOWORD(v27->DeviceType) )
              {
                LOBYTE(v29) = 5;
                WPP_RECORDER_SF_qD(
                  *(_QWORD *)(v3 + 1368),
                  v29,
                  1,
                  28,
                  (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
                  *(_QWORD *)(a1 + 224),
                  BYTE3(v28[5].AccessState));
              }
              v43 = *(_QWORD **)(a1 + 232);
              v44 = (_DEVICE_OBJECT *)v43[5];
              ++v2->CurrentLocation;
              ++v2->Tail.Overlay.CurrentStackLocation;
              v14 = IofCallDriver(v44, v2);
              memset(&v60, 0, sizeof(v60));
              KeAcquireInStackQueuedSpinLock(v43 + 31, &v60);
              v45 = (_QWORD *)v43[29];
              if ( v45 != v43 + 29 )
              {
                while ( 1 )
                {
                  v46 = v45 - 1;
                  if ( (_IRP *)v45[3] == v2 )
                    break;
                  v45 = (_QWORD *)*v45;
                  if ( v45 == v43 + 29 )
                    goto LABEL_56;
                }
                v47 = (_QWORD *)*v45;
                v48 = (_QWORD *)v46[2];
                if ( *(_QWORD **)(*v45 + 8LL) != v45 || (_QWORD *)*v48 != v45 )
                  __fastfail(3u);
                *v48 = v47;
                v47[1] = v48;
                ExFreePoolWithTag(v46, 0x43627355u);
              }
LABEL_56:
              KeReleaseInStackQueuedSpinLock(&v60);
              v36 = (struct _IO_REMOVE_LOCK *)(v43 + 25);
              goto LABEL_43;
            }
            LOBYTE(v29) = 4;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(v3 + 1368),
              v29,
              1,
              27,
              (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
              *(_QWORD *)(a1 + 224));
            v30 = BuildFunctionConfigurationDescriptor(
                    a1,
                    *(_QWORD *)&v28[1].DesiredAccess,
                    HIDWORD(v28[1].AccessState),
                    (char *)&v28[1].AccessState + 4);
            v14 = v30;
            if ( v30 )
            {
              if ( v30 != 0x80000000 )
              {
                if ( v30 == -1073741811 )
                {
                  HIDWORD(v28->SecurityQos) = -2147482880;
                }
                else
                {
                  v58 = 0x40000000;
                  if ( v14 != 259 )
                    v58 = 0x80000000;
                  HIDWORD(v28->SecurityQos) = v58;
                }
              }
            }
            else
            {
              HIDWORD(v28->SecurityQos) = 0;
            }
            v2->IoStatus.Status = v14;
            IofCompleteRequest(v2, 0);
            memset(&v61, 0, sizeof(v61));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v61);
            v31 = *(_QWORD **)(v3 + 232);
            if ( v31 != (_QWORD *)(v3 + 232) )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                if ( (_IRP *)v31[3] == v2 )
                  break;
                v31 = (_QWORD *)*v31;
                if ( v31 == (_QWORD *)(v3 + 232) )
                  goto LABEL_41;
              }
              v33 = (_QWORD *)*v31;
              v34 = (_QWORD *)v32[2];
              if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v34 != v31 )
                __fastfail(3u);
              *v34 = v33;
              v33[1] = v34;
              ExFreePoolWithTag(v32, 0x43627355u);
            }
LABEL_41:
            v35 = &v61;
          }
          KeReleaseInStackQueuedSpinLock(v35);
          v36 = (struct _IO_REMOVE_LOCK *)(v3 + 200);
LABEL_43:
          IoReleaseRemoveLockEx(v36, v2, 0x20u);
          memset(&v65, 0, sizeof(v65));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v65);
          v37 = (_QWORD *)(v3 + 264);
          v38 = *(_QWORD **)(v3 + 264);
          if ( v38 == (_QWORD *)(v3 + 264) )
          {
LABEL_101:
            if ( *(_BYTE *)(v3 + 1376) == 1 )
            {
              v11 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
            }
            else
            {
              LOBYTE(v37) = 3;
              WPP_RECORDER_SF_(
                WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
                (_DWORD)v37,
                8,
                54,
                (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
            }
          }
          else
          {
            while ( 1 )
            {
              v39 = v38 - 1;
              if ( (_IRP *)v38[3] == v2 )
                break;
              v38 = (_QWORD *)*v38;
              if ( v38 == v37 )
                goto LABEL_101;
            }
            v40 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
            v41 = (_QWORD *)*v38;
            v42 = (_QWORD *)v39[2];
            v11 = v40 - 1;
            if ( *(_QWORD **)(*v38 + 8LL) != v38 || (_QWORD *)*v42 != v38 )
              __fastfail(3u);
            *v42 = v41;
            v41[1] = v42;
            ExFreePoolWithTag(v39, 0x43627355u);
          }
          v25 = &v65;
          goto LABEL_27;
        }
        LOBYTE(v12) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 392),
          v12,
          1,
          35,
          (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
        return (unsigned __int32)UsbcForwardIrpWithCompletion(
                                   v3,
                                   *(_QWORD *)(v3 + 40),
                                   v2,
                                   &CompletionPdoSelectInterface,
                                   *(_QWORD *)(a1 + 224),
                                   a1);
      }
      else
      {
        LOBYTE(v12) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 392),
          v12,
          1,
          33,
          (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
        return (unsigned __int32)DispatchPdoUrbSelectConfiguration(a1, v2);
      }
    }
    if ( *(_BYTE *)(v3 + 1376) )
      goto LABEL_7;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
      v8,
      8,
      53,
      (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v57 = -1073741670;
  }
  LOBYTE(v56) = 2;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 392),
    v56,
    8,
    32,
    (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
    *(_QWORD *)(a1 + 224),
    *(_DWORD *)(v3 + 12));
  UsbcCompleteIrp(v3, v57, v2);
  return v57;
}
