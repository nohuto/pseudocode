/*
 * XREFs of PmInternalIoctlQueryPartitions @ 0x1C000A2C0
 * Callers:
 *     PmFilterInternalDeviceControl @ 0x1C000AA10 (PmFilterInternalDeviceControl.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00012C4 (PmWakeupNotificationWorkItem.c)
 */

__int64 __fastcall PmInternalIoctlQueryPartitions(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // r14
  unsigned int v5; // ebx
  KSPIN_LOCK *v6; // r13
  KIRQL v7; // bl
  unsigned int v8; // r12d
  KIRQL v9; // al
  _DWORD *v10; // r15
  _QWORD **v11; // r14
  KIRQL v12; // r8
  _QWORD *i; // rcx
  unsigned int v14; // esi
  unsigned __int64 v15; // rax
  unsigned int v16; // eax
  _QWORD *v17; // rdi
  __int64 v18; // rdx
  KIRQL v20; // [rsp+60h] [rbp+8h]

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) >= 8u )
  {
    v6 = (KSPIN_LOCK *)(v4 + 104);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
    PmWakeupNotificationWorkItem(v4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 104), v7);
    v8 = 0;
    KeWaitForSingleObject((PVOID)(v4 + 800), Executive, 0, 0, 0LL);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
    v10 = (_DWORD *)a2[3];
    v11 = (_QWORD **)(v4 + 872);
    v12 = v9;
    v20 = v9;
    *v10 = 0;
    for ( i = *v11; i != v11; i = (_QWORD *)*i )
      ++*v10;
    v14 = -1;
    v15 = 8LL * (unsigned int)*v10;
    v5 = -1073741675;
    if ( v15 <= 0xFFFFFFFF )
    {
      v16 = v15 + 8;
      if ( v16 >= 8 )
        v14 = v16;
      v5 = v16 < 8 ? 0xC0000095 : 0;
      if ( v16 >= 8 )
      {
        if ( *(_DWORD *)(v2 + 8) >= v14 )
        {
          v17 = *v11;
          if ( *v11 != v11 )
          {
            do
            {
              ObfReferenceObject((PVOID)*(v17 - 9));
              v18 = v8++;
              *(_QWORD *)&v10[2 * v18 + 2] = *(v17 - 9);
              v17 = (_QWORD *)*v17;
            }
            while ( v17 != v11 );
            v12 = v20;
          }
          a2[7] = v14;
        }
        else
        {
          a2[7] = 8LL;
          v5 = -2147483643;
        }
      }
    }
    KeReleaseSpinLock(v6, v12);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v5;
}
