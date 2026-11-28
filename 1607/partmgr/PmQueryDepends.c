/*
 * XREFs of PmQueryDepends @ 0x1C0009A98
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003750 (PmNotificationWorkItem.c)
 * Callees:
 *     memset @ 0x1C0006100 (memset.c)
 */

void __fastcall PmQueryDepends(_QWORD *a1, _QWORD **a2)
{
  unsigned __int64 v2; // r15
  int v4; // edx
  _QWORD *v6; // rax
  int v7; // r13d
  SIZE_T v8; // rbx
  unsigned int *PoolWithTag; // rdi
  _QWORD *i; // r14
  _IRP *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  _DEVICE_OBJECT *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  KIRQL v17; // al
  unsigned __int128 **v18; // rcx
  KIRQL v19; // r8
  unsigned __int64 v20; // rdx
  unsigned __int128 **v21; // rax
  _QWORD *v22; // r14
  __int64 v23; // rax
  int v24; // eax
  _DWORD *v25; // rsi
  __int64 v26; // r12
  unsigned int v27; // esi
  _DWORD *v28; // rcx
  __int64 v29; // r14
  _DWORD *v30; // rdi
  __int64 k; // rcx
  __int64 v32; // rax
  __int64 j; // rbx
  __int64 m; // rsi
  _DWORD *v35; // rbx
  __int64 n; // r14
  _QWORD *v37; // [rsp+20h] [rbp-38h]
  unsigned __int128 v38; // [rsp+28h] [rbp-30h] BYREF
  _DWORD *v39; // [rsp+38h] [rbp-20h] BYREF
  __int64 v40; // [rsp+40h] [rbp-18h]
  __int64 v41; // [rsp+48h] [rbp-10h]
  int v42; // [rsp+A0h] [rbp+48h]
  unsigned int *v43; // [rsp+B0h] [rbp+58h]
  _DWORD *v44; // [rsp+B8h] [rbp+60h]

  v2 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v4 = 0;
  v41 = 0LL;
  v42 = 0;
  v6 = *a2;
  v7 = 0;
  v38 = 0LL;
  while ( v6 != a2 )
  {
    if ( *(v6 - 1) )
      ++v4;
    v6 = (_QWORD *)*v6;
  }
  v8 = (unsigned int)(8 * v4 + 8);
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v8, 0x52526D50u);
  v43 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v8);
    for ( i = *a2; i != a2; i = (_QWORD *)*i )
    {
      if ( *(i - 1) )
      {
        v11 = (_IRP *)a1[74];
        v39 = (_DWORD *)*(i - 6);
        v40 = a1[4];
        IoReuseIrp(v11, -1073741637);
        v12 = a1[74];
        --*(_BYTE *)(v12 + 67);
        *(_QWORD *)(v12 + 184) -= 72LL;
        v13 = a1[74];
        v14 = *(_DEVICE_OBJECT **)(*(i - 1) + 40LL);
        v15 = *(_QWORD *)(v13 + 184);
        *(_BYTE *)v15 = 15;
        *(_QWORD *)(v13 + 24) = &v39;
        *(_DWORD *)(v15 + 8) = 8;
        *(_DWORD *)(v15 + 16) = 24;
        *(_DWORD *)(v15 + 24) = 7733260;
        IoForwardIrpSynchronously(v14, (PIRP)v13);
        v7 = *(_DWORD *)(v13 + 48);
        if ( v7 < 0 )
          break;
        v16 = *v39 + v42;
        *(_QWORD *)&PoolWithTag[2 * v2 + 2] = v39;
        v2 = (unsigned int)(v2 + 1);
        v42 = v16;
      }
    }
    *PoolWithTag = v2;
    LODWORD(v2) = v42;
  }
  else
  {
    v7 = -1073741670;
  }
  v17 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v18 = (unsigned __int128 **)(a1 + 51);
  v19 = v17;
  v20 = a1[51];
  if ( *(_QWORD **)(v20 + 8) != a1 + 51 )
    __fastfail(3u);
  v38 = __PAIR128__((unsigned __int64)v18, v20);
  *(_QWORD *)(v20 + 8) = &v38;
  *v18 = &v38;
  v21 = (unsigned __int128 **)a1[52];
  if ( *((unsigned __int128 ***)&v38 + 1) != v18 || *v21 != (unsigned __int128 *)v18 )
    __fastfail(3u);
  *v21 = &v38;
  *((_QWORD *)&v38 + 1) = v21;
  a1[52] = a1 + 51;
  *v18 = (unsigned __int128 *)v18;
  KeReleaseSpinLock(a1 + 13, v19);
  while ( 1 )
  {
    v22 = (_QWORD *)v38;
    v37 = (_QWORD *)v38;
    if ( (unsigned __int128 *)v38 == &v38 )
      break;
    v23 = *(_QWORD *)v38;
    if ( *(unsigned __int128 **)(v38 + 8) != &v38 || *(_QWORD *)(v23 + 8) != (_QWORD)v38 )
      __fastfail(3u);
    *(_QWORD *)&v38 = *(_QWORD *)v38;
    *(_QWORD *)(v23 + 8) = &v38;
    v22[1] = v22;
    *v22 = v22;
    v24 = v2;
    v25 = (_DWORD *)*(v22 - 14);
    v44 = v25;
    if ( v25 )
      v24 = v2 + *v25;
    if ( v7 < 0 )
    {
LABEL_48:
      if ( v25 )
      {
        for ( j = 0LL; (unsigned int)j < *v25; j = (unsigned int)(j + 1) )
          ObfDereferenceObject(*(PVOID *)&v25[2 * j + 2]);
        ExFreePoolWithTag(v25, 0);
      }
      *(v22 - 14) = 0LL;
      *((_DWORD *)v22 - 30) = v7;
    }
    else
    {
      v2 = (unsigned __int64)ExAllocatePoolWithTag(PagedPool, 8 * v24 + 8, 0x52526D50u);
      if ( !v2 )
        v7 = -1073741670;
      if ( v7 < 0 )
      {
        LODWORD(v2) = v42;
        goto LABEL_48;
      }
      v26 = 0LL;
      *(_DWORD *)v2 = 0;
      if ( *PoolWithTag )
      {
        v27 = 0;
        do
        {
          v28 = *(_DWORD **)&PoolWithTag[2 * v27 + 2];
          if ( v28 )
          {
            v29 = 0LL;
            if ( *v28 )
            {
              v30 = *(_DWORD **)&PoolWithTag[2 * v27 + 2];
              do
              {
                v26 = 0LL;
                if ( *(_DWORD *)v2 )
                {
                  while ( *(_QWORD *)(v2 + 8 * v26 + 8) != *(_QWORD *)&v30[2 * v29 + 2] )
                  {
                    v26 = (unsigned int)(v26 + 1);
                    if ( (unsigned int)v26 >= *(_DWORD *)v2 )
                      goto LABEL_37;
                  }
                }
                else
                {
LABEL_37:
                  ObfReferenceObject(*(PVOID *)&v30[2 * v29 + 2]);
                  *(_QWORD *)(v2 + 8 * v26 + 8) = *(_QWORD *)&v30[2 * v29 + 2];
                  ++*(_DWORD *)v2;
                }
                v29 = (unsigned int)(v29 + 1);
              }
              while ( (unsigned int)v29 < *v30 );
              PoolWithTag = v43;
            }
          }
          ++v27;
        }
        while ( v27 < *PoolWithTag );
        v25 = v44;
        v22 = v37;
      }
      if ( v25 )
      {
        for ( k = 0LL; (unsigned int)k < *v25; ++*(_DWORD *)v2 )
        {
          v32 = *(_QWORD *)&v25[2 * k + 2];
          k = (unsigned int)(k + 1);
          *(_QWORD *)(v2 + 8 * v26 + 8) = v32;
          v26 = (unsigned int)(v26 + 1);
        }
        ExFreePoolWithTag(v25, 0);
      }
      *(v22 - 14) = v2;
      LODWORD(v2) = v42;
      *((_DWORD *)v22 - 30) = v7;
    }
  }
  if ( PoolWithTag )
  {
    for ( m = 0LL; (unsigned int)m < *PoolWithTag; m = (unsigned int)(m + 1) )
    {
      v35 = *(_DWORD **)&PoolWithTag[2 * m + 2];
      if ( v35 )
      {
        for ( n = 0LL; (unsigned int)n < *v35; n = (unsigned int)(n + 1) )
          ObfDereferenceObject(*(PVOID *)&v35[2 * n + 2]);
        ExFreePoolWithTag(v35, 0);
        *(_QWORD *)&PoolWithTag[2 * m + 2] = 0LL;
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
