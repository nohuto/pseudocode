/*
 * XREFs of PciGetDebugPorts @ 0x1C0051338
 * Callers:
 *     DriverEntry @ 0x1C0051488 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     PciEarlyRestoreAddListItem @ 0x1C0039A58 (PciEarlyRestoreAddListItem.c)
 */

__int64 __fastcall PciGetDebugPorts(__int64 a1, SIZE_T a2)
{
  int v2; // ebx
  unsigned int *PoolWithTag; // rax
  unsigned int *v4; // rdi
  _WORD *v5; // r14
  __int64 v6; // r15
  _DWORD *v7; // rsi
  unsigned int v8; // r12d
  unsigned int i; // ebp
  __int64 v10; // rdx
  int v11; // ecx
  _DWORD *v12; // rdx
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp+10h] BYREF

  NumberOfBytes = a2;
  *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = 0LL;
  WPP_MAIN_CB.AlignmentRequirement = 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, SIZE_T *))HalDispatchTable->HalQuerySystemInformation)(
         33LL,
         0LL,
         0LL,
         &NumberOfBytes);
  if ( v2 == -2147483643 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x42696350u);
    v4 = PoolWithTag;
    if ( PoolWithTag )
    {
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned int *, SIZE_T *))HalDispatchTable->HalQuerySystemInformation)(
             33LL,
             (unsigned int)NumberOfBytes,
             PoolWithTag,
             &NumberOfBytes);
      if ( v2 >= 0 )
      {
        v5 = ExAllocatePoolWithTag(NonPagedPoolNx, 12LL * *v4, 0x42696350u);
        if ( v5 )
        {
          v6 = 0LL;
          v7 = v4 + 1;
          v8 = 0;
          for ( i = 0; i < *v4; ++i )
          {
            v7 = (_DWORD *)((char *)v7 + v8);
            v8 = v7[1];
            if ( !*v7 )
            {
              v10 = 3 * v6;
              v5[2 * v10] = *((_WORD *)v7 + 4);
              v11 = v7[3];
              *(_DWORD *)&v5[2 * v10 + 2] = v11;
              v12 = &v5[6 * v6 + 4];
              *v12 = v7[4];
              PciEarlyRestoreAddListItem(v11, v12, 1);
              v6 = (unsigned int)(v6 + 1);
            }
          }
          *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = v5;
          WPP_MAIN_CB.AlignmentRequirement = v6;
        }
        else
        {
          v2 = -1073741670;
        }
      }
      ExFreePoolWithTag(v4, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v2;
}
