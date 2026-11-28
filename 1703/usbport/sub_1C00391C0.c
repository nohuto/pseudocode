/*
 * XREFs of sub_1C00391C0 @ 0x1C00391C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0006680 @ 0x1C0006680 (sub_1C0006680.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C00391C0(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **v2; // rax
  _LIST_ENTRY **v3; // rbx
  _LIST_ENTRY *v4; // rax
  _LIST_ENTRY *v5; // rcx
  KIRQL v6; // al
  _LIST_ENTRY *v7; // r10
  _LIST_ENTRY *v8; // r9

  v2 = sub_1C0006680(a1);
  v3 = v2;
  if ( !v2 )
    KeBugCheckEx(0xFEu, 1uLL, 0LL, 0LL, 0LL);
  v4 = v2[3];
  if ( v4 )
    ((void (__fastcall *)(_LIST_ENTRY *))v4)(a1);
  v5 = v3[6];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0x70627375u);
    v3[6] = 0LL;
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v7 = v3[1];
  v8 = v3[2];
  if ( (_LIST_ENTRY **)v7->Blink != v3 + 1 || (_LIST_ENTRY **)v8->Flink != v3 + 1 )
    __fastfail(3u);
  v8->Flink = v7;
  v7->Blink = v8;
  KeReleaseSpinLock(&SpinLock, v6);
  ExFreePoolWithTag(v3, 0x70627375u);
}
