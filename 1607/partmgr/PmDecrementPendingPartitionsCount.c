/*
 * XREFs of PmDecrementPendingPartitionsCount @ 0x1C0003B3C
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003750 (PmNotificationWorkItem.c)
 *     PmGivePartition @ 0x1C0004F84 (PmGivePartition.c)
 *     PartitionIoctlVolumePostOnline @ 0x1C0005580 (PartitionIoctlVolumePostOnline.c)
 * Callees:
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00183A8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendDeviceControl @ 0x1C0018684 (PmSendDeviceControl.c)
 */

void __fastcall PmDecrementPendingPartitionsCount(struct _DEVICE_EXTENSION *a1, int a2)
{
  struct _KMUTANT *v2; // r15
  bool v5; // zf
  KIRQL v6; // dl
  bool v7; // si
  struct _DEVICE_EXTENSION *v8; // rcx
  bool v9; // bl
  __int64 v10; // rcx
  __int64 v11; // r9
  struct _DEVICE_EXTENSION **v12; // rax
  struct _DEVICE_EXTENSION *v13; // rax
  struct _DEVICE_EXTENSION **v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF

  v2 = (struct _KMUTANT *)((char *)a1 + 48);
  v17 = 0LL;
  KeWaitForSingleObject((char *)a1 + 48, Executive, 0, 0, 0LL);
  v5 = *((_DWORD *)a1 + 154) == a2;
  *((_DWORD *)a1 + 154) -= a2;
  if ( v5 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
    v7 = (*((_BYTE *)a1 + 240) & 0x14) == 0;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v6);
  }
  else
  {
    v7 = 1;
  }
  if ( v7 )
  {
    KeReleaseMutex(v2, 0);
  }
  else
  {
    *((_QWORD *)&v17 + 1) = &v17;
    v8 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 75);
    *(_QWORD *)&v17 = &v17;
    while ( v8 != (struct _DEVICE_EXTENSION *)((char *)a1 + 600) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)v8 - 8, 0LL) )
      {
        v11 = *(_QWORD *)v8;
        v12 = (struct _DEVICE_EXTENSION **)*((_QWORD *)v8 + 1);
        if ( *(struct _DEVICE_EXTENSION **)(*(_QWORD *)v8 + 8LL) != v8 || *v12 != v8 )
          __fastfail(3u);
        *v12 = (struct _DEVICE_EXTENSION *)v11;
        *(_QWORD *)(v11 + 8) = v12;
        v13 = v8;
        v14 = (struct _DEVICE_EXTENSION **)*((_QWORD *)&v17 + 1);
        v8 = *(struct _DEVICE_EXTENSION **)v8;
        if ( **((__int128 ***)&v17 + 1) != &v17 )
          __fastfail(3u);
        *((_QWORD *)v13 + 1) = *((_QWORD *)&v17 + 1);
        *(_QWORD *)v13 = &v17;
        *v14 = v13;
        *((_QWORD *)&v17 + 1) = v13;
      }
      else
      {
        v8 = *(struct _DEVICE_EXTENSION **)v8;
      }
    }
    v9 = (*((_BYTE *)a1 + 264) & 1) == 0;
    KeReleaseMutex(v2, 0);
    while ( 1 )
    {
      v10 = v17;
      if ( (__int128 *)v17 == &v17 )
        break;
      v15 = *(_QWORD *)v17;
      if ( *(__int128 **)(v17 + 8) != &v17 || *(_QWORD *)(v15 + 8) != (_QWORD)v17 )
        __fastfail(3u);
      *(_QWORD *)&v17 = *(_QWORD *)v17;
      *(_QWORD *)(v15 + 8) = &v17;
      v16 = v10 - 168;
      *(_DWORD *)(v16 + 48) = 0;
      *(_QWORD *)(v16 + 56) = 0LL;
      IofCompleteRequest((PIRP)v16, 0);
    }
    if ( a2 )
    {
      PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 3), 0x7C220u, (char *)a1 + 160, 4u, 0LL, 0, 0);
      if ( v9 )
        PmCheckDrt(a1);
    }
  }
}
