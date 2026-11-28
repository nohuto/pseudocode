/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C008FE30
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x1C008FFF0 (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int *v5; // rdx
  _QWORD *v6; // rbx
  unsigned int v7; // r15d
  char v8; // r12
  __int64 v9; // r14
  unsigned int v10; // r11d
  __int64 v11; // r8
  __int64 v12; // rax
  unsigned int v13; // r9d
  char v14; // r10
  unsigned int v15; // r11d
  __int64 *v16; // rdi
  int v17; // r8d
  int v18; // r10d
  int v19; // eax
  void *v20; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v24; // r8d
  int v25; // r15d
  int v26; // edx
  _DWORD *PoolWithTag; // rax
  _DWORD *v28; // r13
  unsigned int Size; // [rsp+30h] [rbp-38h]
  int Size_4; // [rsp+34h] [rbp-34h]
  unsigned int v31; // [rsp+38h] [rbp-30h]
  size_t v32; // [rsp+40h] [rbp-28h]
  __int64 v33; // [rsp+48h] [rbp-20h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-18h]
  unsigned int v36; // [rsp+B8h] [rbp+50h]

  LOBYTE(v36) = 0;
  v5 = &Ipv4Global;
  v6 = a3;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *a3 = 0LL;
  v11 = 24LL;
  Size = v10;
  v33 = 0LL;
  v34 = &v33;
  if ( !*(_QWORD *)a2 )
    return 0LL;
  do
  {
    v12 = IppPopGenericList(a2, v5, v11);
    v16 = (__int64 *)v12;
    if ( v7 )
    {
      v22 = v7
          + *(_DWORD *)(v12 + 12) * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL)
          + *(unsigned __int16 *)(v9 + 62);
      if ( v22 > v13 )
      {
        v8 = v14;
        **(_QWORD **)(a2 + 8) = v16;
        *(_QWORD *)(a2 + 8) = v16;
        goto LABEL_7;
      }
      v7 = v22;
      *v34 = (__int64)v16;
      goto LABEL_5;
    }
    v17 = *(_DWORD *)(v12 + 12);
    v18 = *(unsigned __int16 *)(v9 + 60);
    v5 = (int *)*(unsigned __int16 *)(v9 + 62);
    if ( (unsigned int)v5 + v18 + v17 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) <= v13 )
    {
      v7 = (_DWORD)v5 + v18 + v17 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
      v14 = 1;
      *v34 = v12;
LABEL_5:
      v34 = v16;
      if ( !*(_QWORD *)a2 )
        v8 = v14;
      goto LABEL_7;
    }
    v8 = 1;
    v23 = (v13 - v18 - (unsigned int)v5) / v15;
    if ( !v23 )
      v23 = 1;
    *((_DWORD *)v16 + 3) = v23;
    v24 = v17 - v23;
    v31 = v23;
    Size_4 = v24;
    v25 = *(unsigned __int16 *)(v9 + 62);
    v26 = *(unsigned __int16 *)(v9 + 60) + v23 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
    *v34 = (__int64)v16;
    v7 = v26 + v25;
    v34 = v16;
    if ( ((*((_DWORD *)v16 + 2) - 2) & 0xFFFFFFFD) == 0 )
      goto LABEL_8;
    v32 = v15 * v24;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v32 + 32, 0x676E7049u);
    v28 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_8;
    memset(PoolWithTag, 0, 0x20uLL);
    v28[2] = *((_DWORD *)v16 + 2);
    v28[3] = Size_4;
    memmove(v28 + 4, v16 + 2, Size);
    memmove((char *)v28 + Size + 16, (char *)v16 + Size * (v31 + 1) + 16, v32);
    v6 = a3;
    **(_QWORD **)(a2 + 8) = v28;
    *(_QWORD *)(a2 + 8) = v28;
LABEL_7:
    if ( !v8 )
      goto LABEL_12;
LABEL_8:
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(v9 + 272))(a1, v7, v33, v6);
    v11 = (unsigned __int8)v36;
    v7 = 0;
    v8 = 0;
    if ( v19 >= 0 )
      v11 = 1LL;
    v36 = v11;
    if ( v33 )
    {
      do
      {
        v20 = (void *)IppPopGenericList(&v33, v5, v11);
        ExFreePoolWithTag(v20, 0);
      }
      while ( v33 );
LABEL_12:
      v11 = v36;
    }
  }
  while ( *(_QWORD *)a2 );
  if ( (_BYTE)v11 )
  {
    **(_QWORD **)(a4 + 8) = v6;
    *(_QWORD *)(a4 + 8) = v6 + 26;
  }
  return 0LL;
}
