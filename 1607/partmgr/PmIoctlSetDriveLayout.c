/*
 * XREFs of PmIoctlSetDriveLayout @ 0x1C001C4B8
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001E8A4 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r12
  __int64 v4; // rdi
  unsigned int v5; // r8d
  int v6; // edi
  unsigned int *v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // r15d
  unsigned int v11; // eax
  _DWORD *PoolWithTag; // rax
  unsigned int v13; // ebp
  _DWORD *v14; // rsi
  unsigned int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  struct _KMUTANT *v20; // rcx
  __int64 v21; // rdx

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 8 )
    return (unsigned int)-1073741820;
  v7 = (unsigned int *)a2[3];
  v8 = *v7;
  v9 = 32 * v8;
  if ( (unsigned __int64)(32 * v8) > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v10 = v9 + 8;
  if ( v9 >= 0xFFFFFFF8 )
    return (unsigned int)-1073741675;
  if ( v5 < v10 )
    return (unsigned int)-1073741820;
  v11 = 144 * v8;
  if ( (unsigned __int64)(144 * v8) > 0xFFFFFFFF || v11 >= 0xFFFFFFD0 )
    return (unsigned int)-1073741675;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11 + 48, 0x54506D50u);
  v13 = 0;
  v14 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0;
    v15 = 0;
    PoolWithTag[1] = *v7;
    for ( PoolWithTag[2] = v7[1]; v15 < *v7; v14[2 * v18 + 21] = *(unsigned int *)((char *)v7 + v17 + 24) )
    {
      v16 = v15;
      v17 = v15++;
      v17 *= 32LL;
      v18 = 18 * v16;
      v14[2 * v18 + 12] = 0;
      *(_QWORD *)&v14[2 * v18 + 14] = *(_QWORD *)((char *)v7 + v17 + 8);
      *(_QWORD *)&v14[2 * v18 + 16] = *(_QWORD *)((char *)v7 + v17 + 16);
      v14[2 * v18 + 18] = *(unsigned int *)((char *)v7 + v17 + 28);
      LOBYTE(v14[2 * v18 + 19]) = *((_BYTE *)v7 + v17 + 35);
      LOBYTE(v14[2 * v18 + 20]) = *((_BYTE *)v7 + v17 + 32);
      BYTE1(v14[2 * v18 + 20]) = *((_BYTE *)v7 + v17 + 33);
      BYTE2(v14[2 * v18 + 20]) = *((_BYTE *)v7 + v17 + 34);
    }
    KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
    v19 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4);
    v20 = (struct _KMUTANT *)(v4 + 48);
    v6 = v19;
    KeReleaseMutex(v20, 0);
    if ( v6 >= 0 )
    {
      if ( v14[1] )
      {
        do
        {
          v21 = v13++;
          v7[8 * v21 + 7] = v14[36 * v21 + 18];
        }
        while ( v13 < v14[1] );
      }
      if ( *(_DWORD *)(v2 + 8) < v10 )
        v10 = *(_DWORD *)(v2 + 8);
      a2[7] = v10;
    }
    ExFreePoolWithTag(v14, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
