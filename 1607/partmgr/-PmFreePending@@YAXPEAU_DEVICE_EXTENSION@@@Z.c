/*
 * XREFs of ?PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002D60
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002C40 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmFreePending(KSPIN_LOCK *a1)
{
  KSPIN_LOCK *v1; // rbp
  _QWORD **v2; // rsi
  KIRQL v3; // r14
  _QWORD *i; // rdi
  __int64 **v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 **v8; // rax

  v1 = a1 + 13;
  v2 = (_QWORD **)(a1 + 79);
  v3 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    v5 = (__int64 **)(i + 23);
    while ( *v5 != (__int64 *)v5 )
    {
      v6 = *v5;
      v7 = **v5;
      v8 = (__int64 **)(*v5)[1];
      if ( *(__int64 **)(v7 + 8) != *v5 || *v8 != v6 )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreePoolWithTag(v6, 0);
    }
  }
  KeReleaseSpinLock(v1, v3);
}
