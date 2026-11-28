/*
 * XREFs of PmDecrementPendingPartitionsCount @ 0x1C00020C0
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0001C20 (PmNotificationWorkItem.c)
 *     PmGivePartition @ 0x1C0007210 (PmGivePartition.c)
 *     PartitionIoctlVolumePostOnline @ 0x1C00078FC (PartitionIoctlVolumePostOnline.c)
 * Callees:
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001CBF8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendDeviceControl @ 0x1C001E6F0 (PmSendDeviceControl.c)
 */

void __fastcall PmDecrementPendingPartitionsCount(struct _DEVICE_EXTENSION *a1, int a2)
{
  bool v4; // zf
  KIRQL v5; // al
  int v6; // edi
  struct _DEVICE_EXTENSION *v7; // rdx
  bool v8; // di
  __int64 *v9; // rcx
  __int64 v10; // rax
  struct _DEVICE_EXTENSION **v11; // r9
  struct _DEVICE_EXTENSION *v12; // rax
  struct _DEVICE_EXTENSION **v13; // r8
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // [rsp+40h] [rbp-28h] BYREF
  struct _DEVICE_EXTENSION *v17; // [rsp+48h] [rbp-20h]

  v16 = 0LL;
  v17 = 0LL;
  KeWaitForSingleObject((char *)a1 + 64, Executive, 0, 0, 0LL);
  v4 = *((_DWORD *)a1 + 220) == a2;
  *((_DWORD *)a1 + 220) -= a2;
  if ( v4
    && (v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15),
        v6 = *((_DWORD *)a1 + 126),
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v5),
        (v6 & 0x14) != 0) )
  {
    v7 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 108);
    v17 = (struct _DEVICE_EXTENSION *)&v16;
    v16 = (__int64 *)&v16;
    while ( v7 != (struct _DEVICE_EXTENSION *)((char *)a1 + 864) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL) )
      {
        v10 = *(_QWORD *)v7;
        if ( *(struct _DEVICE_EXTENSION **)(*(_QWORD *)v7 + 8LL) != v7
          || (v11 = (struct _DEVICE_EXTENSION **)*((_QWORD *)v7 + 1), *v11 != v7) )
        {
          __fastfail(3u);
        }
        *v11 = (struct _DEVICE_EXTENSION *)v10;
        *(_QWORD *)(v10 + 8) = v11;
        v12 = v7;
        v13 = (struct _DEVICE_EXTENSION **)v17;
        v7 = *(struct _DEVICE_EXTENSION **)v7;
        if ( *(__int64 ***)v17 != &v16 )
          __fastfail(3u);
        *((_QWORD *)v12 + 1) = v17;
        *(_QWORD *)v12 = &v16;
        *v13 = v12;
        v17 = v12;
      }
      else
      {
        v7 = *(struct _DEVICE_EXTENSION **)v7;
      }
    }
    v8 = (*((_BYTE *)a1 + 528) & 1) == 0;
    KeReleaseMutex((PRKMUTEX)((char *)a1 + 64), 0);
    while ( 1 )
    {
      v9 = v16;
      if ( v16 == (__int64 *)&v16 )
        break;
      if ( (__int64 **)v16[1] != &v16 || (v14 = (__int64 *)*v16, *(__int64 **)(*v16 + 8) != v16) )
        __fastfail(3u);
      v16 = (__int64 *)*v16;
      v14[1] = (__int64)&v16;
      v15 = v9 - 21;
      *((_DWORD *)v15 + 12) = 0;
      v15[7] = 0LL;
      IofCompleteRequest((PIRP)v15, 0);
    }
    if ( a2 )
    {
      PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 3), 0x7C220u, (char *)a1 + 176, 4u, 0LL, 0, 0);
      if ( v8 )
        PmCheckDrt(a1);
    }
  }
  else
  {
    KeReleaseMutex((PRKMUTEX)((char *)a1 + 64), 0);
  }
}
