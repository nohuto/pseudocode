/*
 * XREFs of IppSetOffloadEncapsulation @ 0x1C008D5A0
 * Callers:
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C015D4C0 (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppSetOffloadEncapsulation(__int64 a1, int a2)
{
  __int64 v4; // rsi
  int v5; // eax
  int v6; // eax
  char v7; // r12
  int v8; // edi
  char v9; // al
  char v10; // al
  int v12; // eax
  int v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h]
  int v17; // [rsp+50h] [rbp-19h]
  int v18; // [rsp+54h] [rbp-15h]
  _QWORD *v19; // [rsp+60h] [rbp-9h]
  int v20; // [rsp+68h] [rbp-1h]
  _QWORD v21[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h]
  int v23; // [rsp+88h] [rbp+1Fh]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(_BYTE *)(v4 + 17618) )
    return 0LL;
  v18 = 5;
  v21[0] = 0LL;
  v22 = 0LL;
  v21[1] = 0LL;
  v23 = 0;
  v5 = 0;
  if ( (int *)v4 == &Ipv4Global )
    v5 = a2;
  v20 = 28;
  HIDWORD(v21[0]) = v5;
  v6 = v22;
  if ( (int *)v4 == &Ipv6Global )
    v6 = a2;
  LODWORD(v21[0]) = 1835432;
  v17 = 0;
  LODWORD(v22) = v6;
  v16 = *(_QWORD *)(a1 + 104);
  v19 = v21;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(_BYTE *, int *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(v15, &Ipv6Global);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  *(_BYTE *)(a1 + 402) &= ~0x20u;
  v9 = *(_BYTE *)(a1 + 402);
  if ( v8 < 0 || a2 != 1 )
    goto LABEL_14;
  if ( (v9 & 0x40) != 0 )
  {
    v7 = 1;
LABEL_14:
    v10 = v9 & 0xEF;
    goto LABEL_12;
  }
  v10 = v9 | 0x10;
LABEL_12:
  *(_BYTE *)(a1 + 402) = v10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 == 1 )
  {
    v12 = HIDWORD(v21[0]);
    if ( (int *)v4 == &Ipv4Global )
      v12 = 2;
    HIDWORD(v21[0]) = v12;
    v13 = v22;
    if ( (int *)v4 == &Ipv6Global )
      v13 = 2;
    LODWORD(v22) = v13;
    (*(void (__fastcall **)(_BYTE *, int *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(v15, &Ipv6Global);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
    while ( *(_DWORD *)(a1 + 392) )
      ;
    *(_BYTE *)(a1 + 402) &= ~0x10u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v8;
}
