/*
 * XREFs of sub_1C0015760 @ 0x1C0015760
 * Callers:
 *     sub_1C0022140 @ 0x1C0022140 (sub_1C0022140.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

void __fastcall sub_1C0015760(struct _KDPC *Dpc, char *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int16 v4; // bp
  __int64 v6; // r15
  ULONG_PTR v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  KIRQL v10; // al
  _QWORD *v11; // r8
  PVOID *v12; // rdx
  KIRQL v13; // di
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r8d
  const wchar_t *v18; // rdx
  const wchar_t *v19; // r9
  __int64 v20; // rax
  int v21; // edx
  __int16 v22; // cx
  __int64 v23; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+38h] [rbp-30h]
  __int64 v25; // [rsp+40h] [rbp-28h]

  v4 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v23 = sub_1C003DDEC();
    v24 = 0LL;
    v25 = 0LL;
  }
  v6 = *((_QWORD *)DeferredContext + 3);
  v7 = *(_QWORD *)(v6 + 64);
  sub_1C0014520(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = *(_QWORD *)(v6 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 1297381729;
    *(_QWORD *)(v9 + 8) = v6;
    *(_QWORD *)(v9 + 16) = DeferredContext;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  sub_1C0014520((ULONG_PTR)DeferredContext, *((_DWORD *)DeferredContext + 4), 0x4D49546Du);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4712));
  v11 = *(_QWORD **)DeferredContext;
  v12 = (PVOID *)*((_QWORD *)DeferredContext + 1);
  if ( *(char **)(*(_QWORD *)DeferredContext + 8LL) != DeferredContext || *v12 != DeferredContext )
    __fastfail(3u);
  *v12 = v11;
  v11[1] = v12;
  *(_QWORD *)DeferredContext = 0LL;
  *((_QWORD *)DeferredContext + 1) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4712), v10);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4704));
  (*((void (__fastcall **)(_QWORD, char *))DeferredContext + 27))(*(_QWORD *)(v7 + 1088), DeferredContext + 240);
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4704), v13);
  DeferredContext[208] = 0;
  LOBYTE(v14) = 1;
  sub_1C0018A80(*(_QWORD *)(v7 + 16), DeferredContext + 160, v14);
  v16 = *((_QWORD *)DeferredContext + 29);
  if ( v16 )
  {
    LOBYTE(v15) = 1;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1C004A588)(v16, v15, 0LL, 0LL);
  }
  ExFreePoolWithTag(DeferredContext, 0x70627375u);
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) && v23 )
  {
    v24 = sub_1C003DDEC();
    v18 = L"ASYNCTIMERDPC";
    v25 = v24 - v23;
    LODWORD(v19) = 0;
    v20 = 0x7FFFLL;
    do
    {
      if ( !*v18 )
        break;
      ++v18;
      --v20;
    }
    while ( v20 );
    v21 = -1073741811;
    if ( v20 )
    {
      v21 = 0;
      v22 = 0x7FFF - v20;
    }
    else
    {
      v22 = 0;
    }
    if ( v20 )
    {
      v4 = 2 * v22;
      v19 = L"ASYNCTIMERDPC";
    }
    if ( v21 >= 0 )
      sub_1C003D6F4(v6, (unsigned int)&v23, v17, (_DWORD)v19, v4);
  }
}
