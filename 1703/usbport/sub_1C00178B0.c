/*
 * XREFs of sub_1C00178B0 @ 0x1C00178B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0018D30 @ 0x1C0018D30 (sub_1C0018D30.c)
 *     sub_1C0018DDC @ 0x1C0018DDC (sub_1C0018DDC.c)
 *     sub_1C0019360 @ 0x1C0019360 (sub_1C0019360.c)
 *     sub_1C001C760 @ 0x1C001C760 (sub_1C001C760.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

void __fastcall sub_1C00178B0(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        _DWORD *SystemArgument1,
        _QWORD *SystemArgument2)
{
  unsigned __int16 v4; // bp
  ULONG_PTR v8; // r14
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r12
  __int64 v12; // rdx
  ULONG_PTR v13; // rsi
  KIRQL v14; // al
  __int64 v15; // rdi
  KIRQL v16; // r12
  KIRQL v17; // di
  ULONG_PTR v18; // rdi
  KIRQL v19; // si
  __int64 v20; // rcx
  int v21; // r8d
  const wchar_t *v22; // rdx
  const wchar_t *v23; // r9
  __int64 v24; // rax
  int v25; // edx
  __int16 v26; // cx
  __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  __int64 v30; // [rsp+50h] [rbp-58h]
  __int64 v31; // [rsp+58h] [rbp-50h]

  v4 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v29 = sub_1C003DDEC();
    v30 = 0LL;
    v31 = 0LL;
  }
  v8 = DeferredContext[8];
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = sub_1C0019360(DeferredContext);
  v10 = DeferredContext[8];
  v11 = v9;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1129333874;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = v9;
  }
  if ( v9 )
  {
    if ( SystemArgument1[4] != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)SystemArgument1, 0x66725045uLL, 0LL);
    v13 = *((_QWORD *)SystemArgument1 + 3);
    if ( *(_DWORD *)(v13 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x50456368uLL, 0LL);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1056));
    if ( *(_DWORD *)(v13 + 504) == 3 )
      *(_DWORD *)(v13 + 504) = 2;
    v15 = *(_QWORD *)(v8 + 4856);
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 1056), v14);
    if ( v15 != v8 + 4856
      && (*(_DWORD *)(v8 + 1320) & 0x10) != 0
      && !_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 1112), 1, 0) )
    {
      sub_1C001C760(DeferredContext);
    }
    sub_1C0018DDC(DeferredContext, v13);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1056));
    if ( *(_QWORD *)(v8 + 4856) != v8 + 4856 )
    {
      sub_1C0014520(v8, *(_DWORD *)v8, 0x4F444648u);
      if ( (*(_DWORD *)(v8 + 1676) & 0x40) == 0 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4784));
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v8 + 1096) + 440LL))(*(_QWORD *)(v8 + 1088));
        *(_DWORD *)(v8 + 1328) |= 0x400u;
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4784), v17);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 1056), v16);
    v18 = DeferredContext[8];
    if ( *(_DWORD *)v18 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 4608));
    *(_DWORD *)(v18 + 4616) = 1;
    sub_1C0018D30(DeferredContext, SystemArgument1);
    v20 = DeferredContext[8];
    if ( *(_DWORD *)v20 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
    *(_DWORD *)(v20 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v20 + 4608), v19);
    sub_1C0018BF0(SystemArgument2[2], SystemArgument2);
    sub_1C0018A80(SystemArgument2[2], SystemArgument2, 0LL);
    if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) && v29 )
    {
      v30 = sub_1C003DDEC();
      v22 = L"RHINTREP";
      v31 = v30 - v29;
      LODWORD(v23) = 0;
      v24 = 0x7FFFLL;
      do
      {
        if ( !*v22 )
          break;
        ++v22;
        --v24;
      }
      while ( v24 );
      v25 = -1073741811;
      if ( v24 )
      {
        v25 = 0;
        v26 = 0x7FFF - v24;
      }
      else
      {
        v26 = 0;
      }
      if ( v24 )
      {
        v4 = 2 * v26;
        v23 = L"RHINTREP";
      }
      if ( v25 >= 0 )
        sub_1C003D6F4((_DWORD)DeferredContext, (unsigned int)&v29, v21, (_DWORD)v23, v4);
    }
  }
  else
  {
    sub_1C0018BF0(SystemArgument2[2], SystemArgument2);
    sub_1C0017004((__int64)SystemArgument2);
  }
}
