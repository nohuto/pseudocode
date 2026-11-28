/*
 * XREFs of Controller_ForwardProgressWorkItemCallback @ 0x1C000FAC8
 * Callers:
 *     Controller_ForwardProgressWorkItemWdmCallback @ 0x1C000FBD0 (Controller_ForwardProgressWorkItemWdmCallback.c)
 *     Controller_SystemThread @ 0x1C000FBE0 (Controller_SystemThread.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_ForwardProgressWorkItemCallback(__int64 a1, __int64 a2)
{
  void *v2; // rsi
  char v3; // bp
  void (__fastcall *v5)(void *, __int64, __int64); // rdi
  __int64 v6; // rbx
  KIRQL v7; // al
  bool v8; // zf
  KIRQL v9; // di

  v2 = *(void **)(a2 + 32);
  *(_DWORD *)(a2 + 104) &= ~2u;
  v3 = *(_BYTE *)(a2 + 104);
  v5 = *(void (__fastcall **)(void *, __int64, __int64))(a2 + 48);
  v6 = *(_QWORD *)(a2 + 56);
  *(_DWORD *)(a2 + 104) &= ~2u;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  ObfReferenceObject(v2);
  v5(v2, v6, a2);
  ObfDereferenceObject(v2);
  if ( (v3 & 1) != 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 64));
    v8 = (*(_DWORD *)(a2 + 72))-- == 1;
    v9 = v7;
    if ( v8 )
      KeSetEvent((PRKEVENT)(a2 + 80), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 64), v9);
  }
}
