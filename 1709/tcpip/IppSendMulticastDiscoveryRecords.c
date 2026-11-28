/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C001CB28
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(_DWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // rbx
  unsigned int v6; // r15d
  char v7; // r12
  __int64 v8; // r14
  unsigned int v9; // r11d
  int v10; // r9d
  int v11; // eax
  unsigned int v12; // r9d
  _DWORD *v13; // rdi
  __int64 v14; // rax
  int v15; // r8d
  int v16; // r10d
  int v17; // edx
  int v18; // eax
  PVOID *v19; // rcx
  char v20; // dl
  PVOID *v21; // rax
  unsigned int v23; // eax
  int v24; // r8d
  int v25; // r15d
  int v26; // edx
  _DWORD *PoolWithTag; // rax
  _DWORD *v28; // r13
  unsigned int Size; // [rsp+30h] [rbp-38h]
  int Size_4; // [rsp+34h] [rbp-34h]
  unsigned int v31; // [rsp+38h] [rbp-30h]
  unsigned int v32; // [rsp+3Ch] [rbp-2Ch]
  size_t v33; // [rsp+40h] [rbp-28h]
  PVOID P; // [rsp+48h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+50h] [rbp-18h]
  char v37; // [rsp+B8h] [rbp+50h]

  v37 = 0;
  v5 = a3;
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  *a3 = 0LL;
  v10 = a1[94];
  v11 = 24;
  Size = v9;
  P = 0LL;
  if ( (int *)v8 != &Ipv4Global )
    v11 = 48;
  v12 = v10 - v11;
  p_P = &P;
  v32 = v12;
  if ( *a2 )
  {
    while ( 1 )
    {
      v13 = (_DWORD *)*a2;
      if ( *a2 )
      {
        *a2 = *(_QWORD *)v13;
        *(_QWORD *)v13 = 0LL;
        if ( (_DWORD *)a2[1] == v13 )
          a2[1] = a2;
      }
      v14 = *(_QWORD *)(v8 + 16);
      if ( v6 )
        break;
      v15 = v13[3];
      v16 = *(unsigned __int16 *)(v8 + 60);
      v17 = *(unsigned __int16 *)(v8 + 62);
      if ( v17 + v16 + v15 * (unsigned int)*(unsigned __int16 *)(v14 + 6) <= v12 )
      {
        v6 = v17 + v16 + v15 * *(unsigned __int16 *)(v14 + 6);
LABEL_10:
        *p_P = v13;
        p_P = (PVOID *)v13;
        if ( !*a2 )
          v7 = 1;
LABEL_12:
        if ( !v7 )
          goto LABEL_19;
        goto LABEL_13;
      }
      v7 = 1;
      v23 = (v12 - v16 - v17) / v9;
      if ( !v23 )
        v23 = 1;
      v13[3] = v23;
      v24 = v15 - v23;
      v31 = v23;
      Size_4 = v24;
      v25 = *(unsigned __int16 *)(v8 + 60);
      v26 = *(unsigned __int16 *)(v8 + 62) + v23 * *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
      *p_P = v13;
      v6 = v26 + v25;
      p_P = (PVOID *)v13;
      if ( ((v13[2] - 2) & 0xFFFFFFFD) != 0 )
      {
        v33 = v9 * v24;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v33 + 32, 0x676E7049u);
        v28 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0x20uLL);
          v28[2] = v13[2];
          v28[3] = Size_4;
          memmove(v28 + 4, v13 + 4, Size);
          memmove((char *)v28 + Size + 16, (char *)v13 + Size * (v31 + 1) + 16, v33);
          v5 = a3;
          *(_QWORD *)a2[1] = v28;
          a2[1] = v28;
          goto LABEL_12;
        }
      }
LABEL_13:
      v18 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, PVOID, _QWORD *))(v8 + 272))(a1, v6, P, v5);
      v19 = (PVOID *)P;
      v20 = v37;
      v6 = 0;
      if ( v18 >= 0 )
        v20 = 1;
      v7 = 0;
      v37 = v20;
      if ( !P )
        goto LABEL_20;
      do
      {
        P = *v19;
        v21 = &P;
        *v19 = 0LL;
        if ( p_P != v19 )
          v21 = p_P;
        p_P = v21;
        ExFreePoolWithTag(v19, 0);
        v19 = (PVOID *)P;
      }
      while ( P );
LABEL_19:
      v20 = v37;
LABEL_20:
      v12 = v32;
      v9 = Size;
      if ( !*a2 )
      {
        if ( v20 )
        {
          **(_QWORD **)(a4 + 8) = v5;
          *(_QWORD *)(a4 + 8) = v5 + 26;
        }
        return 0LL;
      }
    }
    if ( *(unsigned __int16 *)(v8 + 62) + v6 + v13[3] * *(unsigned __int16 *)(v14 + 6) > v12 )
    {
      v7 = 1;
      *(_QWORD *)a2[1] = v13;
      a2[1] = v13;
      goto LABEL_12;
    }
    v6 += *(unsigned __int16 *)(v8 + 62) + v13[3] * *(unsigned __int16 *)(v14 + 6);
    goto LABEL_10;
  }
  return 0LL;
}
