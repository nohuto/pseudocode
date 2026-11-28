/*
 * XREFs of ParentResetOrCyclePort @ 0x1C000E0E8
 * Callers:
 *     DispatchFdoInternalDeviceControl @ 0x1C000DDD0 (DispatchFdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C000DF84 (NotifyPdosOfSurprisePowerOn.c)
 *     CallNextDriverSync @ 0x1C001E080 (CallNextDriverSync.c)
 */

__int64 __fastcall ParentResetOrCyclePort(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v6; // r12d
  _BYTE *v7; // rsi
  __int64 v8; // rbx
  KIRQL v9; // al
  int v10; // edx
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  char v13; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int i; // edx
  __int64 v18; // rcx
  char v19; // al
  KIRQL v20; // al
  KIRQL v21; // r8
  unsigned int j; // edx
  __int64 v23; // rax
  __int64 ***v24; // rax
  __int64 **v25; // rcx
  __int64 ***v26; // rcx
  __int64 *v27; // rbx
  __int64 *v28; // rax
  _IRP *v29; // rbx
  __int64 *v31; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v32; // [rsp+38h] [rbp-8h]
  KIRQL NewIrql; // [rsp+90h] [rbp+50h]
  int v34; // [rsp+98h] [rbp+58h] BYREF

  v34 = 0;
  v6 = -1073741823;
  if ( a3 == 2228255 )
  {
    v7 = (_BYTE *)(a1 + 624);
    v8 = a1 + 632;
  }
  else
  {
    v7 = (_BYTE *)(a1 + 604);
    v8 = a1 + 608;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
  NewIrql = v9;
  if ( *v7 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v10, 8, 55, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
    v6 = 259;
    *(_BYTE *)(a2[23] + 3LL) |= 1u;
    v11 = a2 + 21;
    v12 = *(_QWORD **)(v8 + 8);
    a2[21] = v8;
    a2[22] = v12;
    if ( *v12 != v8 )
      __fastfail(3u);
    *v12 = v11;
    v13 = 0;
    *(_QWORD *)(v8 + 8) = v11;
    v9 = NewIrql;
  }
  else
  {
    *v7 = 1;
    v13 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v9);
  if ( v13 )
  {
    v15 = a2[23];
    *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
    *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
    *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
    *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
    *(_BYTE *)(v15 - 69) = 0;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      if ( a3 == 2228231 )
      {
        v16 = a2[23] - 72LL;
        *(_DWORD *)(v16 + 24) = 2232243;
        *(_QWORD *)(v16 + 8) = &v34;
      }
      for ( i = 0;
            i < *(_DWORD *)(a1 + 116);
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v18 + 8) + 64LL) + 413LL) = 1 )
      {
        v18 = i++;
      }
      v19 = 0;
    }
    else
    {
      v19 = 1;
    }
    LOBYTE(v14) = v19;
    v6 = CallNextDriverSync(a1, a2, v14);
    NotifyPdosOfSurprisePowerOn(a1, *(_BYTE *)(a1 + 1362));
    v32 = &v31;
    v31 = (__int64 *)&v31;
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    *v7 = 0;
    v21 = v20;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      for ( j = 0; j < *(_DWORD *)(a1 + 116); ++j )
      {
        v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * j + 8) + 64LL);
        if ( *(_BYTE *)(v23 + 414) == 1 )
          *(_WORD *)(v23 + 413) = 0;
      }
    }
    while ( 1 )
    {
      v24 = *(__int64 ****)v8;
      if ( *(_QWORD *)v8 == v8 )
        break;
      v25 = *v24;
      if ( v24[1] != (__int64 **)v8 || v25[1] != (__int64 *)v24 )
        __fastfail(3u);
      *(_QWORD *)v8 = v25;
      v25[1] = (__int64 *)v8;
      v26 = (__int64 ***)v32;
      *v24 = &v31;
      v24[1] = (__int64 **)v26;
      if ( *v26 != &v31 )
        __fastfail(3u);
      *v26 = (__int64 **)v24;
      v32 = (__int64 **)v24;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v21);
    while ( 1 )
    {
      v27 = v31;
      if ( v31 == (__int64 *)&v31 )
        break;
      v28 = (__int64 *)*v31;
      if ( (__int64 **)v31[1] != &v31 || (__int64 *)v28[1] != v31 )
        __fastfail(3u);
      v31 = (__int64 *)*v31;
      v28[1] = (__int64)&v31;
      v29 = (_IRP *)(v27 - 21);
      v29->IoStatus.Status = v6;
      IofCompleteRequest(v29, 0);
      UsbcReleaseRemoveLock(a1, (__int64)v29);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v29, 0x20u);
    }
  }
  return v6;
}
