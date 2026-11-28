/*
 * XREFs of ParentResetOrCyclePort @ 0x1C000F17C
 * Callers:
 *     DispatchFdoInternalDeviceControl @ 0x1C000EE4C (DispatchFdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C000F00C (NotifyPdosOfSurprisePowerOn.c)
 *     CallNextDriverSync @ 0x1C0025310 (CallNextDriverSync.c)
 */

__int64 __fastcall ParentResetOrCyclePort(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v6; // r12d
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  KIRQL v10; // al
  int v11; // edx
  __int64 *v12; // rax
  __int64 **v13; // rcx
  char v14; // r14
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int i; // edx
  __int64 v19; // rcx
  char v20; // al
  KIRQL v21; // al
  KIRQL v22; // r8
  unsigned int j; // edx
  __int64 v24; // rax
  __int64 ***v25; // rax
  __int64 **v26; // rcx
  _QWORD *v27; // rcx
  __int64 *v28; // rbx
  __int64 *v29; // rax
  _IRP *v30; // rbx
  __int64 *v32; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v33; // [rsp+38h] [rbp-8h]
  KIRQL NewIrql; // [rsp+90h] [rbp+50h]
  int v35; // [rsp+98h] [rbp+58h] BYREF

  v35 = 0;
  v6 = -1073741823;
  if ( a3 == 2228255 )
  {
    v7 = 624LL;
    v8 = 632LL;
  }
  else
  {
    v7 = 604LL;
    v8 = 608LL;
  }
  v9 = v8 + a1;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
  NewIrql = v10;
  if ( *(_BYTE *)(v7 + a1) )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v11, 8, 56, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
    v6 = 259;
    *(_BYTE *)(a2[23] + 3LL) |= 1u;
    v12 = a2 + 21;
    v13 = *(__int64 ***)(v9 + 8);
    if ( *v13 != (__int64 *)v9 )
      __fastfail(3u);
    *v12 = v9;
    v14 = 0;
    a2[22] = v13;
    *v13 = v12;
    *(_QWORD *)(v9 + 8) = v12;
    v10 = NewIrql;
  }
  else
  {
    *(_BYTE *)(v7 + a1) = 1;
    v14 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v10);
  if ( v14 )
  {
    v16 = a2[23];
    *(_OWORD *)(v16 - 72) = *(_OWORD *)v16;
    *(_OWORD *)(v16 - 56) = *(_OWORD *)(v16 + 16);
    *(_OWORD *)(v16 - 40) = *(_OWORD *)(v16 + 32);
    *(_QWORD *)(v16 - 24) = *(_QWORD *)(v16 + 48);
    *(_BYTE *)(v16 - 69) = 0;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      if ( a3 == 2228231 )
      {
        v17 = a2[23] - 72LL;
        *(_DWORD *)(v17 + 24) = 2232243;
        *(_QWORD *)(v17 + 8) = &v35;
      }
      for ( i = 0;
            i < *(_DWORD *)(a1 + 116);
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v19 + 8) + 64LL) + 413LL) = 1 )
      {
        v19 = i++;
      }
      v20 = 0;
    }
    else
    {
      v20 = 1;
    }
    LOBYTE(v15) = v20;
    v6 = CallNextDriverSync(a1, a2, v15);
    NotifyPdosOfSurprisePowerOn(a1, *(_BYTE *)(a1 + 1362));
    v33 = &v32;
    v32 = (__int64 *)&v32;
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    *(_BYTE *)(v7 + a1) = 0;
    v22 = v21;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      for ( j = 0; j < *(_DWORD *)(a1 + 116); ++j )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * j + 8) + 64LL);
        if ( *(_BYTE *)(v24 + 414) == 1 )
          *(_WORD *)(v24 + 413) = 0;
      }
    }
    while ( 1 )
    {
      v25 = *(__int64 ****)v9;
      if ( *(_QWORD *)v9 == v9 )
        break;
      v26 = *v25;
      if ( v25[1] != (__int64 **)v9 || v26[1] != (__int64 *)v25 )
        __fastfail(3u);
      *(_QWORD *)v9 = v26;
      v26[1] = (__int64 *)v9;
      v27 = v33;
      if ( *v33 != (__int64 *)&v32 )
        __fastfail(3u);
      v25[1] = v33;
      *v25 = &v32;
      *v27 = v25;
      v33 = (__int64 **)v25;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v22);
    while ( 1 )
    {
      v28 = v32;
      if ( v32 == (__int64 *)&v32 )
        break;
      v29 = (__int64 *)*v32;
      if ( (__int64 **)v32[1] != &v32 || (__int64 *)v29[1] != v32 )
        __fastfail(3u);
      v32 = (__int64 *)*v32;
      v29[1] = (__int64)&v32;
      v30 = (_IRP *)(v28 - 21);
      v30->IoStatus.Status = v6;
      IofCompleteRequest(v30, 0);
      UsbcReleaseRemoveLock(a1, (__int64)v30);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v30, 0x20u);
    }
  }
  return v6;
}
