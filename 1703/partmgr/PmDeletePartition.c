/*
 * XREFs of PmDeletePartition @ 0x1C000D158
 * Callers:
 *     PmNotificationWorkItem @ 0x1C00037D0 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

void __fastcall PmDeletePartition(__int64 a1)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v2 = (_QWORD **)(a1 + 256);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
      break;
    v4 = *v3;
    v5 = (_QWORD *)v3[1];
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v5 != v3 )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    ExFreePoolWithTag(v3, 0);
  }
  ObfDereferenceObject(*(PVOID *)(a1 + 24));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 16));
}
