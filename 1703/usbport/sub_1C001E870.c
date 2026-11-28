/*
 * XREFs of sub_1C001E870 @ 0x1C001E870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001300 @ 0x1C0001300 (sub_1C0001300.c)
 *     sub_1C00060F4 @ 0x1C00060F4 (sub_1C00060F4.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C00357CC @ 0x1C00357CC (sub_1C00357CC.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

void __fastcall sub_1C001E870(struct _KDPC *Dpc, _QWORD *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int16 v4; // r14
  unsigned int v6; // r12d
  ULONG_PTR v7; // rbx
  signed __int32 v8; // edx
  __int64 v9; // r8
  signed __int32 v10; // edx
  __int64 v11; // rcx
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 (__fastcall *v16)(_QWORD, __int64); // rax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  ULONG_PTR v20; // rdi
  ULONG_PTR v21; // rsi
  KIRQL v22; // al
  KIRQL v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // r9d
  BOOLEAN v27; // r13
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // rdx
  BOOLEAN inserted; // al
  int *v36; // rdi
  int v37; // r8d
  const wchar_t *v38; // rdx
  const wchar_t *v39; // r9
  __int64 v40; // rax
  int v41; // edx
  __int16 v42; // cx
  KIRQL v43; // [rsp+30h] [rbp-98h]
  __int128 v44; // [rsp+40h] [rbp-88h] BYREF
  __int128 v45; // [rsp+50h] [rbp-78h] BYREF
  __int64 v46; // [rsp+60h] [rbp-68h] BYREF
  __int64 v47; // [rsp+68h] [rbp-60h]
  __int64 v48; // [rsp+70h] [rbp-58h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+78h] [rbp-50h] BYREF

  v4 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v6 = 0;
  v48 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v46 = sub_1C003DDEC();
    v47 = 0LL;
    v48 = 0LL;
  }
  v7 = DeferredContext[8];
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1884), 1u);
  v9 = DeferredContext[8];
  v10 = v8 + 1;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 726680681;
    *(_QWORD *)(v11 + 8) = DeferredContext;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = v10;
  }
  if ( dword_1C004A6E0 && dword_1C004A6F0 && (dword_1C004A6F4 & 0x100) != 0 )
  {
    v44 = xmmword_1C00441D0;
    sub_1C00357CC(136, (unsigned int)&v44, (_DWORD)DeferredContext, 0, "USBPORT DPC running ...");
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 2336));
  v12 = (KSPIN_LOCK *)(v7 + 2336);
  if ( (*(_DWORD *)(v7 + 1332) & 2) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel(v12);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 4784));
    v14 = MEMORY[0xFFFFF78000000320];
    v15 = DeferredContext[8];
    if ( *(_QWORD *)(v15 + 40) )
    {
      v13 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_QWORD *)(v13 + 16) = (unsigned int)v14;
      *(_QWORD *)(v13 + 24) = SHIDWORD(v14);
      *(_DWORD *)v13 = 1802257513;
      *(_QWORD *)(v13 + 8) = DeferredContext;
    }
    v16 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v7 + 1096) + 720LL);
    if ( v16 )
    {
      LOBYTE(v13) = (*(_DWORD *)(v7 + 1328) & 4) != 0;
      v6 = v16(*(_QWORD *)(v7 + 1088), v13);
    }
    if ( (v6 & 1) != 0 || (v6 & 2) != 0 )
      *(_DWORD *)(v7 + 1328) &= ~0x400u;
    v17 = MEMORY[0xFFFFF78000000320];
    v18 = DeferredContext[8];
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_QWORD *)(v19 + 8) = v6;
      *(_QWORD *)(v19 + 16) = (unsigned int)v17;
      *(_QWORD *)(v19 + 24) = SHIDWORD(v17);
      *(_DWORD *)v19 = 1802847337;
    }
    v12 = (KSPIN_LOCK *)(v7 + 4784);
  }
  KeReleaseSpinLockFromDpcLevel(v12);
  sub_1C0001300((__int64)DeferredContext);
  if ( (v6 & 1) != 0 || (v6 & 2) != 0 )
    sub_1C00173C0((__int64)DeferredContext);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 4372));
  v20 = DeferredContext[8];
  v21 = v7 + 2544;
  if ( *(_DWORD *)v20 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v20, 0x4F444648uLL, 0LL);
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v20 + 4608));
  *(_DWORD *)(v20 + 4616) = 1;
  v23 = v22;
  v43 = v22;
  if ( v7 != -2544LL )
    *(_DWORD *)(v7 + 2840) = 1;
  if ( *(_DWORD *)(v7 + 2560) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v7 + 2544, 0x63706458uLL, 0LL);
  v24 = DeferredContext[8];
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 828994392;
    *(_QWORD *)(v25 + 8) = v21;
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 0LL;
  }
  v26 = *(_DWORD *)(v7 + 2860);
  switch ( v26 )
  {
    case 1:
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v7 + 2632), 0LL, 0LL);
        v36 = (int *)DeferredContext[8];
        v27 = inserted;
        sub_1C0014520((ULONG_PTR)v36, *v36, 0x4F444648u);
        ++v36[1520];
      }
      else
      {
        v27 = KeInsertQueueDpc((PRKDPC)(v7 + 2568), 0LL, 0LL);
      }
      if ( v27 )
      {
        v28 = DeferredContext[8];
        if ( *(_QWORD *)(v28 + 40) )
        {
          v29 = *(_QWORD *)(v28 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
          *(_DWORD *)v29 = 812929912;
          *(_QWORD *)(v29 + 8) = v21;
          *(_QWORD *)(v29 + 16) = 7LL;
          *(_QWORD *)(v29 + 24) = 2LL;
        }
        v30 = ((unsigned __int8)*(_DWORD *)(v7 + 2864) + 1) & 7;
        *(_DWORD *)(v7 + 2864) = v30;
        v30 *= 2LL;
        *(_DWORD *)(v21 + 8 * v30 + 324) = 7;
        *(_DWORD *)(v21 + 8 * v30 + 328) = *(_DWORD *)(v7 + 2860);
        *(_DWORD *)(v21 + 8 * v30 + 332) = 2;
        *(_DWORD *)(v7 + 2860) = 2;
      }
      else
      {
        sub_1C00060F4((__int64)DeferredContext, v7 + 2544, 9, 4);
      }
      goto LABEL_32;
    case 2:
LABEL_58:
      sub_1C00060F4((__int64)DeferredContext, v7 + 2544, 7, v26);
LABEL_32:
      v23 = v43;
      goto LABEL_33;
    case 3:
      v26 = 4;
      goto LABEL_58;
  }
  if ( v26 > 3 && (v26 <= 5 || v26 == 7) )
    goto LABEL_58;
LABEL_33:
  *(_DWORD *)(v7 + 2840) = 0;
  v31 = DeferredContext[8];
  if ( *(_DWORD *)v31 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v31 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v31 + 4608), v23);
  v32 = MEMORY[0xFFFFF78000000320];
  v33 = DeferredContext[8];
  if ( *(_QWORD *)(v33 + 40) )
  {
    v34 = *(_QWORD *)(v33 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
    *(_QWORD *)(v34 + 16) = (unsigned int)v32;
    *(_QWORD *)(v34 + 24) = SHIDWORD(v32);
    *(_DWORD *)v34 = 760235113;
    *(_QWORD *)(v34 + 8) = 0LL;
  }
  if ( dword_1C004A6E0 && dword_1C004A6F0 && (dword_1C004A6F4 & 0x100) != 0 )
  {
    v45 = xmmword_1C00441D0;
    sub_1C00357CC(137, (unsigned int)&v45, (_DWORD)DeferredContext, v6, "USBPORT DPC Completing");
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 1884));
  if ( _InterlockedDecrement((volatile signed __int32 *)(v7 + 1880)) == -1 )
    sub_1C0018A80((__int64)DeferredContext, (_BYTE *)(v7 + 5840), 1);
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) && v46 )
  {
    v47 = sub_1C003DDEC();
    v38 = L"ISRDPC";
    v48 = v47 - v46;
    LODWORD(v39) = 0;
    v40 = 0x7FFFLL;
    do
    {
      if ( !*v38 )
        break;
      ++v38;
      --v40;
    }
    while ( v40 );
    v41 = -1073741811;
    if ( v40 )
    {
      v41 = 0;
      v42 = 0x7FFF - v40;
    }
    else
    {
      v42 = 0;
    }
    if ( v40 )
    {
      v4 = 2 * v42;
      v39 = L"ISRDPC";
    }
    if ( v41 >= 0 )
      sub_1C003D6F4((_DWORD)DeferredContext, (unsigned int)&v46, v37, (_DWORD)v39, v4);
  }
}
