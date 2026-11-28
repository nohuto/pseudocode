/*
 * XREFs of PmDecrementPendingPartitionsCount @ 0x1C0001F70
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0001B10 (PmNotificationWorkItem.c)
 *     PmGivePartition @ 0x1C00044C0 (PmGivePartition.c)
 *     PartitionIoctlVolumePostOnline @ 0x1C0004A80 (PartitionIoctlVolumePostOnline.c)
 * Callees:
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00155E4 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendDeviceControl @ 0x1C00159BC (PmSendDeviceControl.c)
 */

void __fastcall PmDecrementPendingPartitionsCount(struct _DEVICE_EXTENSION *a1, int a2)
{
  bool v4; // zf
  KIRQL v5; // al
  struct _DEVICE_EXTENSION *v6; // rdx
  bool v7; // di
  __int64 v8; // rcx
  bool v9; // r14
  __int64 v10; // r9
  struct _DEVICE_EXTENSION **v11; // rax
  struct _DEVICE_EXTENSION *v12; // rax
  struct _DEVICE_EXTENSION **v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  _OWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF

  v16[0] = 0LL;
  KeWaitForSingleObject((char *)a1 + 48, Executive, 0, 0, 0LL);
  v4 = *((_DWORD *)a1 + 142) == a2;
  *((_DWORD *)a1 + 142) -= a2;
  if ( !v4
    || (v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13),
        v9 = (*((_DWORD *)a1 + 40) & 0x14) == 0,
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v5),
        v9) )
  {
    KeReleaseMutex((PRKMUTEX)((char *)a1 + 48), 0);
  }
  else
  {
    v6 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 69);
    *((_QWORD *)&v16[0] + 1) = v16;
    *(_QWORD *)&v16[0] = v16;
    while ( v6 != (struct _DEVICE_EXTENSION *)((char *)a1 + 552) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)v6 - 8, 0LL) )
      {
        v10 = *(_QWORD *)v6;
        v11 = (struct _DEVICE_EXTENSION **)*((_QWORD *)v6 + 1);
        if ( *(struct _DEVICE_EXTENSION **)(*(_QWORD *)v6 + 8LL) != v6 || *v11 != v6 )
          __fastfail(3u);
        *v11 = (struct _DEVICE_EXTENSION *)v10;
        *(_QWORD *)(v10 + 8) = v11;
        v12 = v6;
        v13 = (struct _DEVICE_EXTENSION **)*((_QWORD *)&v16[0] + 1);
        v6 = *(struct _DEVICE_EXTENSION **)v6;
        *(_QWORD *)v12 = v16;
        *((_QWORD *)v12 + 1) = v13;
        if ( *v13 != (struct _DEVICE_EXTENSION *)v16 )
          __fastfail(3u);
        *v13 = v12;
        *((_QWORD *)&v16[0] + 1) = v12;
      }
      else
      {
        v6 = *(struct _DEVICE_EXTENSION **)v6;
      }
    }
    v7 = (*((_BYTE *)a1 + 184) & 1) == 0;
    KeReleaseMutex((PRKMUTEX)((char *)a1 + 48), 0);
    while ( 1 )
    {
      v8 = *(_QWORD *)&v16[0];
      if ( *(_OWORD **)&v16[0] == v16 )
        break;
      v14 = **(_QWORD **)&v16[0];
      if ( *(_OWORD **)(*(_QWORD *)&v16[0] + 8LL) != v16 || *(_QWORD *)(v14 + 8) != *(_QWORD *)&v16[0] )
        __fastfail(3u);
      *(_QWORD *)&v16[0] = **(_QWORD **)&v16[0];
      *(_QWORD *)(v14 + 8) = v16;
      v15 = v8 - 168;
      *(_DWORD *)(v15 + 48) = 0;
      *(_QWORD *)(v15 + 56) = 0LL;
      IofCompleteRequest((PIRP)v15, 0);
    }
    if ( a2 )
    {
      PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 3), 0x7C220u, (char *)a1 + 176, 4u, 0LL, 0, 0);
      if ( v7 )
        PmCheckDrt(a1);
    }
  }
}
