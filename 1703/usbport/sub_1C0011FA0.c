/*
 * XREFs of sub_1C0011FA0 @ 0x1C0011FA0
 * Callers:
 *     sub_1C0011020 @ 0x1C0011020 (sub_1C0011020.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C0015910 @ 0x1C0015910 (sub_1C0015910.c)
 *     sub_1C00221C0 @ 0x1C00221C0 (sub_1C00221C0.c)
 *     sub_1C003AE60 @ 0x1C003AE60 (sub_1C003AE60.c)
 *     sub_1C003B0A0 @ 0x1C003B0A0 (sub_1C003B0A0.c)
 *     sub_1C003B1F0 @ 0x1C003B1F0 (sub_1C003B1F0.c)
 *     sub_1C003B350 @ 0x1C003B350 (sub_1C003B350.c)
 *     sub_1C003B520 @ 0x1C003B520 (sub_1C003B520.c)
 *     sub_1C003B6C0 @ 0x1C003B6C0 (sub_1C003B6C0.c)
 *     sub_1C003B8B0 @ 0x1C003B8B0 (sub_1C003B8B0.c)
 *     sub_1C003CF24 @ 0x1C003CF24 (sub_1C003CF24.c)
 * Callees:
 *     sub_1C0012340 @ 0x1C0012340 (sub_1C0012340.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00159D4 @ 0x1C00159D4 (sub_1C00159D4.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0011FA0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  ULONG_PTR v4; // rsi
  ULONG_PTR *v5; // rbp
  ULONG_PTR v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // r14
  int v9; // eax
  bool v10; // zf
  _DWORD *v11; // r8
  __int64 v12; // rdx
  ULONG_PTR v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  KIRQL v16; // al
  KSPIN_LOCK *v17; // rcx
  ULONG_PTR v18; // rcx
  ULONG_PTR v19; // rdi
  KIRQL v20; // al
  KIRQL v21; // si
  ULONG_PTR v22; // rbx
  KIRQL v23; // [rsp+60h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v1 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x43787254uLL, 0LL);
  if ( *(_WORD *)(a1 + 2) == 50 )
  {
    *(_DWORD *)(v1 + 132) = *(_DWORD *)(a1 + 56);
  }
  else if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
  {
    *(_WORD *)(a1 + 2) = 8;
  }
  v3 = *(_QWORD *)(v1 + 440);
  if ( *(_DWORD *)(v3 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v1 + 440), 0x66725045uLL, 0LL);
  v4 = *(_QWORD *)(v3 + 24);
  if ( *(_DWORD *)(v4 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
  v5 = *(ULONG_PTR **)(v4 + 40);
  v6 = v5[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1381266801;
    *(_QWORD *)(v7 + 8) = v1;
    *(_QWORD *)(v7 + 16) = v4;
    *(_QWORD *)(v7 + 24) = a1;
  }
  v8 = v5[8];
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  v9 = *(_DWORD *)(v4 + 32);
  if ( (v9 & 2) == 0 )
  {
    v10 = *(_DWORD *)(v4 + 16) == 1346724712;
    *(_DWORD *)(v4 + 32) = v9 & 0xFFFFFFFB;
    if ( !v10 )
      KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 1096) + 280LL) && (*(_DWORD *)(v8 + 1676) & 0x40) == 0 )
    {
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4696));
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2336));
      v17 = (KSPIN_LOCK *)(v8 + 2336);
      if ( (*(_DWORD *)(v8 + 1332) & 2) != 0 )
      {
        KeReleaseSpinLock(v17, v16);
      }
      else
      {
        KeReleaseSpinLock(v17, v16);
        *(_DWORD *)(v4 + 72) = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v8 + 1096) + 280LL))(
                                 *(_QWORD *)(v8 + 1088),
                                 v4 + 712);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4696), v23);
    }
  }
  v10 = *(_BYTE *)(v1 + 69) == 0;
  *(_DWORD *)(v1 + 356) = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(v1 + 352) = *(_DWORD *)(a1 + 32);
  if ( v10 )
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(a1 + 48);
  }
  else
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(v1 + 80);
    *(_QWORD *)(v1 + 88) = *(_QWORD *)(a1 + 48);
  }
  *(_DWORD *)(v1 + 364) = 0;
  if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 8u);
  if ( *(_DWORD *)(v4 + 444) == 1 )
    *(_QWORD *)(v1 + 372) = *(_QWORD *)(a1 + 128);
  *(_DWORD *)(v1 + 124) = *(_DWORD *)(v4 + 444);
  *(_DWORD *)(v1 + 128) = 2 - ((*(_BYTE *)(a1 + 32) & 1) != 0);
  v11 = *(_DWORD **)(a1 + 8);
  *(_DWORD *)(a1 + 36) = 0;
  if ( *v11 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v11, 0x48766544uLL, 0LL);
  v12 = *(_QWORD *)(v1 + 208);
  if ( (*(_DWORD *)(v4 + 32) & 2) != 0 )
  {
    v13 = v5[8];
    if ( *(_DWORD *)v13 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 829384046;
      *(_QWORD *)(v14 + 8) = v4;
      *(_QWORD *)(v14 + 16) = v12;
      *(_QWORD *)(v14 + 24) = v1;
    }
    if ( *(_DWORD *)(v4 + 444) == 1 )
    {
      if ( v12 )
      {
        v15 = *(_QWORD *)(v12 + 184);
        *(_DWORD *)(v12 + 48) = 259;
        *(_BYTE *)(v15 + 3) |= 1u;
      }
      _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x800u);
      sub_1C0012340(v5, v4);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x1000u);
      if ( v12 )
        IoCsqInsertIrp((PIO_CSQ)(v13 + 4872), (PIRP)v12, 0LL);
      sub_1C00173C0(v5);
    }
  }
  else
  {
    v18 = v5[8];
    if ( *(_DWORD *)v18 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
    if ( v12 )
    {
      IoCsqInsertIrpEx((PIO_CSQ)(v18 + 800), (PIRP)v12, (PIO_CSQ_IRP_CONTEXT)(v1 + 576), (PVOID)v1);
    }
    else
    {
      *(_DWORD *)(v1 + 216) = 4;
      v19 = v5[8];
      sub_1C0014520(v19);
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4608));
      *(_DWORD *)(v19 + 4616) = 1;
      v21 = v20;
      sub_1C00159D4(v5, v1);
      v22 = v5[8];
      sub_1C0014520(v22);
      *(_DWORD *)(v22 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 4608), v21);
    }
  }
}
