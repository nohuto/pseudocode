/*
 * XREFs of PciProcessHotPlugCommand @ 0x1C0006970
 * Callers:
 *     PciProcessControllerActionQueue @ 0x1C000686C (PciProcessControllerActionQueue.c)
 * Callees:
 *     PciQueueHotPlugEvent @ 0x1C0001728 (PciQueueHotPlugEvent.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciProcessHotPlugCommand(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v6; // rdx
  char v8; // al
  char v9; // bl
  bool v10; // zf
  KSPIN_LOCK *v12; // rsi
  KIRQL v13; // bp
  LARGE_INTEGER v14; // rdx
  KIRQL v15; // bp
  int v16; // edx
  int v17; // edx
  int v18; // edx
  _DEVICE_OBJECT *v19; // rdi

  v6 = *a4;
  if ( (int)v6 > 8 )
  {
    v16 = v6 - 9;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 == 2 )
          {
            v19 = (_DEVICE_OBJECT *)*((_QWORD *)a4 + 1);
            if ( IoRequestDeviceEjectEx(v19, PciDeviceEjectCallback, (PVOID)a2, 0LL) < 0 )
              PciQueueHotPlugEvent(a2, 10, 0LL, 0LL);
            ObfDereferenceObject(v19);
          }
        }
        else
        {
          IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(***(_QWORD ***)(a2 + 16) + 232LL), BusRelations);
        }
      }
      else
      {
        KeSetEvent(*((PRKEVENT *)a4 + 1), 0, 0);
      }
      return 0;
    }
    v10 = *(_BYTE *)(a2 + 209) == 0;
    *(_DWORD *)(a2 + 200) = a4[2];
    if ( v10 )
    {
      PciQueueHotPlugEvent(a2, 12, 0LL, 0LL);
      return 0;
    }
LABEL_44:
    v12 = (KSPIN_LOCK *)(a1 + 168);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
    if ( !*(_BYTE *)(a1 + 176) )
    {
      v14.QuadPart = -10000000LL;
      goto LABEL_46;
    }
    goto LABEL_47;
  }
  if ( (_DWORD)v6 == 8 )
    goto LABEL_44;
  if ( (int)v6 <= 0 )
    return 0;
  if ( (int)v6 <= 3 )
  {
    if ( ((_DWORD)v6 != 1 || *(_BYTE *)(a2 + 209))
      && ((_DWORD)v6 != 2 || *(_BYTE *)(a2 + 212))
      && ((_DWORD)v6 != 3 || *(_BYTE *)(a2 + 211)) )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
      if ( !v9 )
        return v9;
      v10 = *a4 == 1;
      goto LABEL_9;
    }
    return 0;
  }
  if ( (_DWORD)v6 != 4 )
  {
    if ( (_DWORD)v6 == 5 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
    if ( (_DWORD)v6 == 6 )
    {
      v12 = (KSPIN_LOCK *)(a1 + 168);
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
      if ( !*(_BYTE *)(a1 + 176) )
      {
        v14.QuadPart = -50000000LL;
        goto LABEL_46;
      }
    }
    else
    {
      v12 = (KSPIN_LOCK *)(a1 + 168);
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
      if ( !*(_BYTE *)(a1 + 176) )
      {
        v14.QuadPart = -1000000LL;
LABEL_46:
        KeSetTimer((PKTIMER)(a2 + 72), v14, (PKDPC)(a2 + 136));
      }
    }
LABEL_47:
    KeReleaseSpinLock(v12, v13);
    return 0;
  }
  if ( a2 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
  }
  else
  {
    LOBYTE(v6) = *((_BYTE *)a4 + 8);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 216))(a1, v6);
  }
  v9 = v8;
  v10 = v8 == 0;
LABEL_9:
  if ( !v10 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
    if ( !*(_BYTE *)(a1 + 176) )
      KeSetTimer((PKTIMER)(a1 + 40), (LARGE_INTEGER)-10000000LL, (PKDPC)(a1 + 104));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 168), v15);
  }
  return v9;
}
