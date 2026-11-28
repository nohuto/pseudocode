/*
 * XREFs of IppSetOffloadEncapsulation @ 0x1C008AEAC
 * Callers:
 *     IpFlcAddInterface @ 0x1C008A4C0 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C014FE24 (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppSetOffloadEncapsulation(__int64 a1, int a2)
{
  char v2; // di
  __int64 v5; // rsi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // r15d
  char v10; // cl
  char v11; // cl
  int v13; // eax
  int v14; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h]
  int v18; // [rsp+50h] [rbp-19h]
  int v19; // [rsp+54h] [rbp-15h]
  _QWORD *v20; // [rsp+60h] [rbp-9h]
  int v21; // [rsp+68h] [rbp-1h]
  _QWORD v22[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v23; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+88h] [rbp+1Fh]

  v2 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  if ( *(_BYTE *)(v5 + 17478) )
    return 0LL;
  v18 = 0;
  v22[0] = 0LL;
  v23 = 0LL;
  v22[1] = 0LL;
  v24 = 0;
  v6 = 0;
  if ( (int *)v5 == &Ipv4Global )
    v6 = a2;
  v21 = 28;
  HIDWORD(v22[0]) = v6;
  v7 = v23;
  if ( (int *)v5 == &Ipv6Global )
    v7 = a2;
  LODWORD(v22[0]) = 1835432;
  LODWORD(v23) = v7;
  v17 = *(_QWORD *)(a1 + 104);
  v20 = v22;
  v8 = *(_QWORD *)(a1 + 112);
  v19 = 5;
  v9 = (*(__int64 (__fastcall **)(_BYTE *, int *))(*(_QWORD *)(v8 + 24) + 16LL))(v16, &Ipv6Global);
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  *(_BYTE *)(a1 + 394) &= ~0x20u;
  v10 = *(_BYTE *)(a1 + 394);
  if ( v9 < 0 || a2 != 1 )
    goto LABEL_12;
  if ( (v10 & 0x40) != 0 )
  {
    v2 = 1;
LABEL_12:
    v11 = v10 & 0xEF;
    goto LABEL_10;
  }
  v11 = v10 | 0x10;
LABEL_10:
  *(_BYTE *)(a1 + 394) = v11;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 == 1 )
  {
    v13 = HIDWORD(v22[0]);
    if ( (int *)v5 == &Ipv4Global )
      v13 = 2;
    HIDWORD(v22[0]) = v13;
    v14 = v23;
    if ( (int *)v5 == &Ipv6Global )
      v14 = 2;
    LODWORD(v23) = v14;
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(v16);
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    *(_BYTE *)(a1 + 394) &= ~0x10u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v9;
}
