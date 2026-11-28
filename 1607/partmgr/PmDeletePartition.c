/*
 * XREFs of PmDeletePartition @ 0x1C000AED4
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003750 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

void __fastcall PmDeletePartition(__int64 a1)
{
  __int64 **v2; // rdi
  __int64 *v3; // rcx
  __int64 v4; // rdx
  __int64 **v5; // rax

  v2 = (__int64 **)(a1 + 256);
  while ( *v2 != (__int64 *)v2 )
  {
    v3 = *v2;
    v4 = **v2;
    v5 = (__int64 **)(*v2)[1];
    if ( *(__int64 **)(v4 + 8) != *v2 || *v5 != v3 )
      __fastfail(3u);
    *v5 = (__int64 *)v4;
    *(_QWORD *)(v4 + 8) = v5;
    ExFreePoolWithTag(v3, 0);
  }
  ObfDereferenceObject(*(PVOID *)(a1 + 24));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 16));
}
