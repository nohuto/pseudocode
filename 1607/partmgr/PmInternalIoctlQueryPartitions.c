/*
 * XREFs of PmInternalIoctlQueryPartitions @ 0x1C0008068
 * Callers:
 *     PmFilterInternalDeviceControl @ 0x1C00088D0 (PmFilterInternalDeviceControl.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002BC8 (PmWakeupNotificationWorkItem.c)
 */

__int64 __fastcall PmInternalIoctlQueryPartitions(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // r14
  unsigned int v5; // ebx
  KSPIN_LOCK *v6; // r13
  KIRQL v7; // bl
  KIRQL v8; // al
  _DWORD *v9; // r15
  _QWORD **v10; // r14
  KIRQL v11; // dl
  _QWORD *i; // rcx
  unsigned __int64 v13; // rax
  unsigned int v14; // ebp
  _QWORD *v15; // rdi
  unsigned int v16; // r12d
  __int64 v17; // rcx
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) >= 8u )
  {
    v6 = (KSPIN_LOCK *)(v4 + 104);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
    PmWakeupNotificationWorkItem(v4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 104), v7);
    v5 = 0;
    KeWaitForSingleObject((PVOID)(v4 + 560), Executive, 0, 0, 0LL);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
    v9 = (_DWORD *)a2[3];
    v10 = (_QWORD **)(v4 + 632);
    v11 = v8;
    NewIrql = v8;
    *v9 = 0;
    for ( i = *v10; i != v10; i = (_QWORD *)*i )
      ++*v9;
    v13 = 8LL * (unsigned int)*v9;
    if ( v13 > 0xFFFFFFFF || (v14 = v13 + 8, (unsigned int)v13 >= 0xFFFFFFF8) )
    {
      v5 = -1073741675;
    }
    else if ( *(_DWORD *)(v2 + 8) >= v14 )
    {
      v15 = *v10;
      v16 = 0;
      if ( *v10 != v10 )
      {
        do
        {
          ObfReferenceObject((PVOID)*(v15 - 9));
          v17 = v16++;
          *(_QWORD *)&v9[2 * v17 + 2] = *(v15 - 9);
          v15 = (_QWORD *)*v15;
        }
        while ( v15 != v10 );
        v11 = NewIrql;
      }
      a2[7] = v14;
    }
    else
    {
      a2[7] = 8LL;
      v5 = -2147483643;
    }
    KeReleaseSpinLock(v6, v11);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v5;
}
