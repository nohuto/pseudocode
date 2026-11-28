/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C00AAF14
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x1C00AB0D8 (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // rbx
  unsigned int v6; // r15d
  char v7; // r12
  __int64 v8; // r14
  unsigned int v9; // r11d
  __int64 v10; // rax
  char v11; // r8
  unsigned int v12; // r9d
  unsigned int v13; // r11d
  __int64 *v14; // rdi
  int v15; // r8d
  int v16; // r10d
  int v17; // edx
  int v18; // eax
  char v19; // r8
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
  char v36; // [rsp+B8h] [rbp+50h]

  v36 = 0;
  v5 = a3;
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  *a3 = 0LL;
  Size = v9;
  v33 = 0LL;
  v34 = &v33;
  if ( !*(_QWORD *)a2 )
    return 0LL;
  do
  {
    v10 = IppPopGenericList(a2);
    v14 = (__int64 *)v10;
    if ( v6 )
    {
      v22 = v6
          + *(unsigned __int16 *)(v8 + 62)
          + *(_DWORD *)(v10 + 12) * *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
      if ( v22 > v12 )
      {
        v7 = v11;
        **(_QWORD **)(a2 + 8) = v14;
        *(_QWORD *)(a2 + 8) = v14;
      }
      else
      {
        v6 = v22;
        *v34 = (__int64)v14;
        v34 = v14;
        if ( !*(_QWORD *)a2 )
          v7 = v11;
      }
    }
    else
    {
      v15 = *(_DWORD *)(v10 + 12);
      v16 = *(unsigned __int16 *)(v8 + 60);
      v17 = *(unsigned __int16 *)(v8 + 62);
      if ( v17 + v16 + v15 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL) > v12 )
      {
        v7 = 1;
        v23 = (v12 - v16 - v17) / v13;
        if ( !v23 )
          v23 = 1;
        *((_DWORD *)v14 + 3) = v23;
        v24 = v15 - v23;
        v31 = v23;
        Size_4 = v24;
        v25 = *(unsigned __int16 *)(v8 + 62);
        v26 = *(unsigned __int16 *)(v8 + 60) + v23 * *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
        *v34 = (__int64)v14;
        v6 = v26 + v25;
        v34 = v14;
        if ( ((*((_DWORD *)v14 + 2) - 2) & 0xFFFFFFFD) == 0 )
          goto LABEL_7;
        v32 = v13 * v24;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v32 + 32, 0x676E7049u);
        v28 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_7;
        memset(PoolWithTag, 0, 0x20uLL);
        v28[2] = *((_DWORD *)v14 + 2);
        v28[3] = Size_4;
        memmove(v28 + 4, v14 + 2, Size);
        memmove((char *)v28 + Size + 16, (char *)v14 + Size * (v31 + 1) + 16, v32);
        v5 = a3;
        **(_QWORD **)(a2 + 8) = v28;
        *(_QWORD *)(a2 + 8) = v28;
      }
      else
      {
        v6 = v17 + v16 + v15 * *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
        *v34 = v10;
        v34 = (__int64 *)v10;
        if ( !*(_QWORD *)a2 )
          v7 = 1;
      }
    }
    if ( !v7 )
      goto LABEL_11;
LABEL_7:
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(v8 + 272))(a1, v6, v33, v5);
    v6 = 0;
    v19 = v36;
    v7 = 0;
    if ( v18 >= 0 )
      v19 = 1;
    v36 = v19;
    if ( v33 )
    {
      do
      {
        v20 = (void *)IppPopGenericList(&v33);
        ExFreePoolWithTag(v20, 0);
      }
      while ( v33 );
LABEL_11:
      v19 = v36;
    }
  }
  while ( *(_QWORD *)a2 );
  if ( v19 )
  {
    **(_QWORD **)(a4 + 8) = v5;
    *(_QWORD *)(a4 + 8) = v5 + 25;
  }
  return 0LL;
}
