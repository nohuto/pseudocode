/*
 * XREFs of FllpCreateLoopbackInterface @ 0x1C00929AC
 * Callers:
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C0092B90 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 *     FlCompartmentChangeNotificationHandler @ 0x1C0092CE0 (FlCompartmentChangeNotificationHandler.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     FlpCreateInterface @ 0x1C0083908 (FlpCreateInterface.c)
 *     FllAddInterfaceComplete @ 0x1C0092850 (FllAddInterfaceComplete.c)
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FllpCreateLoopbackInterface(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  _QWORD *v5; // rdi
  _QWORD *v7; // r14
  char *Interface; // rax
  __int64 v9; // rbx
  _DWORD *v10; // r12
  int v11; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // edi
  __int64 v19[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v22[6]; // [rsp+50h] [rbp-30h] BYREF

  v3 = a1 + 544;
  v5 = (_QWORD *)(a1 + 568);
  v7 = 0LL;
  Interface = FlpCreateInterface(a1);
  v9 = (__int64)Interface;
  if ( !Interface )
    return 3221225626LL;
  v10 = Interface + 976;
  *((_OWORD *)Interface + 58) = *(_OWORD *)a2;
  *((_DWORD *)Interface + 238) = -1;
  *((_DWORD *)Interface + 236) = 1;
  *((_DWORD *)Interface + 252) = 0;
  *((_DWORD *)Interface + 254) &= 0xFFFFFF03;
  *((_DWORD *)Interface + 244) = a3;
  v11 = *((_DWORD *)Interface + 268);
  v10[4] = 1;
  v10[5] = 24;
  v10[22] = 11797159;
  v10[24] = v11 & 0xFFFFFF03 | 0x54;
  v10[26] = v10[26] & 0xFFFFFF03 | 0x54;
  v10[28] = v10[28] & 0xFFFFFF03 | 0x54;
  v10[30] = v10[30] & 0xFFFFFF03 | 0x54;
  *(_DWORD *)(v9 + 56) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 304) + 32LL)) )
  {
    FlpDestroyInterface((PVOID)v9);
    return 3221225473LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v12 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 == v5 )
    goto LABEL_6;
  do
  {
    v7 = v12 - 2;
    if ( *((_DWORD *)v12 + 230) == *(_DWORD *)(a2 + 8) )
      break;
    v12 = (_QWORD *)*v12;
    v7 = 0LL;
  }
  while ( v12 != v5 );
  if ( !v7 )
  {
LABEL_6:
    v13 = (_QWORD *)*v5;
    v14 = (_QWORD *)(v9 + 16);
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
      __fastfail(3u);
    *v14 = v13;
    *(_QWORD *)(v9 + 24) = v5;
    v13[1] = v14;
    *v5 = v14;
    ++*(_DWORD *)(v3 + 16);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    FlpDestroyInterface((PVOID)v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 304) + 32LL), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 304) + 16LL));
    return 3221225473LL;
  }
  v15 = *(_QWORD **)(a1 + 304);
  v22[0] = FllAddInterfaceComplete;
  v22[1] = *v15;
  v22[3] = v9 + 928;
  v22[5] = v9 + 200;
  v22[2] = v9;
  v22[4] = v10;
  v16 = (*(__int64 (__fastcall **)(_QWORD *))(v15[1] + 8LL))(v22);
  v17 = v16;
  if ( v16 != 259 )
  {
    v19[1] = 0LL;
    v19[0] = v9;
    v20 = v16;
    FllAddInterfaceComplete(v19);
  }
  return v17;
}
