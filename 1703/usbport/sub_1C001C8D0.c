/*
 * XREFs of sub_1C001C8D0 @ 0x1C001C8D0
 * Callers:
 *     sub_1C001C760 @ 0x1C001C760 (sub_1C001C760.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C001C8D0(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rax
  __int64 v4; // rsi
  ULONG_PTR v5; // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r15
  void (__fastcall *v10)(__int64); // rbp

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
    v3 = sub_1C001CA8C(a1, 9LL);
    v4 = v3;
    if ( v3 )
    {
      v5 = *(_QWORD *)(v3 + 64);
      sub_1C0014520(v5, *(_DWORD *)v5, 0x4F445052u);
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1528));
      v7 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v7 + 40) )
      {
        v8 = *(_QWORD *)(v7 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
        *(_QWORD *)(v8 + 16) = 0LL;
        *(_QWORD *)(v8 + 24) = 0LL;
        *(_DWORD *)v8 = 1111718259;
        *(_QWORD *)(v8 + 8) = v5;
      }
      v9 = *(_QWORD *)(v5 + 1096);
      v10 = *(void (__fastcall **)(__int64))(v5 + 1088);
      *(_QWORD *)(v5 + 1088) = 0LL;
      *(_QWORD *)(v5 + 1096) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1528), v6);
      if ( v10 )
        v10(v9);
      sub_1C001C9EC(a1, v4, 9LL);
    }
  }
}
