/*
 * XREFs of sub_1C0008D4C @ 0x1C0008D4C
 * Callers:
 *     sub_1C0001DB0 @ 0x1C0001DB0 (sub_1C0001DB0.c)
 *     sub_1C0001FB4 @ 0x1C0001FB4 (sub_1C0001FB4.c)
 *     sub_1C0002F20 @ 0x1C0002F20 (sub_1C0002F20.c)
 *     sub_1C000385C @ 0x1C000385C (sub_1C000385C.c)
 *     sub_1C000396C @ 0x1C000396C (sub_1C000396C.c)
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 *     sub_1C003392C @ 0x1C003392C (sub_1C003392C.c)
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 *     sub_1C00414CC @ 0x1C00414CC (sub_1C00414CC.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0008D4C(__int64 a1, char a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // bp
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  sub_1C0014520(v2);
  v6 = *(_DWORD *)(v2 + 1320) & 0x40;
  if ( !v6 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4784));
  if ( a2 )
  {
    *(_DWORD *)(v2 + 1328) |= 4u;
    v7 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_DWORD *)v8 = 1165062761;
      *(_QWORD *)(v8 + 8) = a1;
    }
    if ( (*(_DWORD *)(v2 + 1676) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 248LL))(*(_QWORD *)(v2 + 1088));
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)v10 = 1148285545;
      *(_QWORD *)(v10 + 8) = a1;
    }
    if ( (*(_DWORD *)(v2 + 1676) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 256LL))(*(_QWORD *)(v2 + 1088));
    *(_DWORD *)(v2 + 1328) &= ~4u;
  }
  if ( !v6 )
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4784), v5);
}
