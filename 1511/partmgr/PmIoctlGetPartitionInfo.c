/*
 * XREFs of PmIoctlGetPartitionInfo @ 0x1C0016494
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PmIoctlGetPartitionInfo(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 v4; // rbx
  _QWORD *v5; // r14
  int v6; // esi
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD **)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  if ( v2[2] < 0x20u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v5 = *(_QWORD **)(a2 + 24);
    v2[4] = 0;
    v2[2] = 8;
    v2[6] = 475228;
    *(_QWORD *)(a2 + 24) = &v9;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
    v6 = *(_DWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 24) = v5;
    if ( v6 >= 0 )
    {
      memset(v5, 0, 0x20uLL);
      KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
      *v5 = 0LL;
      v7 = v9;
      *((_DWORD *)v5 + 4) = 0;
      *((_DWORD *)v5 + 5) = 0;
      v5[1] = v7;
      *((_DWORD *)v5 + 6) = 0;
      *(_QWORD *)(a2 + 56) = 32LL;
      KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
    }
  }
  return (unsigned int)v6;
}
