/*
 * XREFs of sub_1C003C054 @ 0x1C003C054
 * Callers:
 *     sub_1C003C270 @ 0x1C003C270 (sub_1C003C270.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C003C054(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // rbx
  int v6; // edi
  unsigned int v7; // ebp
  __int64 *PoolWithTag; // rax
  __int64 *v9; // rbx
  PMDL Mdl; // rax
  __int64 **v11; // rsi
  unsigned int v12; // r14d
  __int64 *v13; // rax
  __int64 *v14; // rbp
  __int64 **v15; // rsi
  unsigned int v16; // eax
  unsigned int v17; // r14d
  __int64 *v18; // rax
  __int64 *v19; // rbp
  struct _MDL *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, SIZE_T *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v3 + 2144)
                                                                                               + 8LL)
                                                                                   + 104LL))(
         *(_QWORD *)(v3 + 2144),
         0LL,
         0LL,
         (unsigned int)(a3 + 4096),
         &NumberOfBytes,
         0LL);
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(v3 + 1096) + 80LL)
       + 152 * ((unsigned int)(a3 + 4096) / (*(_DWORD *)(v3 + 2152) << 12))
       + 24 * (((unsigned int)(a3 + 4095) >> 12) + 47);
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x70627375u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, 0x50uLL);
      Mdl = IoAllocateMdl(0LL, a3 + 4096, 0, 0, 0LL);
      v9[1] = (__int64)Mdl;
      if ( !Mdl )
        goto LABEL_4;
      v11 = (__int64 **)(v9 + 4);
      *((_DWORD *)v9 + 7) = v7;
      if ( v9 != (__int64 *)-32LL )
      {
        *v11 = 0LL;
        if ( v7 )
        {
          v12 = v7;
          v13 = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x70627375u);
          v14 = v13;
          if ( v13 )
          {
            sub_1C0023700(v13, 0LL, v12);
            *v11 = v14;
          }
        }
      }
      if ( !*v11 )
        goto LABEL_4;
      v15 = (__int64 **)(v9 + 7);
      *((_DWORD *)v9 + 16) = NumberOfBytes;
      v16 = NumberOfBytes;
      if ( v9 != (__int64 *)-56LL )
      {
        *v15 = 0LL;
        if ( v16 )
        {
          v17 = v16;
          v18 = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x70627375u);
          v19 = v18;
          if ( v18 )
          {
            sub_1C0023700(v18, 0LL, v17);
            *v15 = v19;
          }
        }
      }
      if ( *v15 )
      {
        *(_DWORD *)v9 = a3;
        *(_QWORD *)(a2 + 696) = v9;
        v9 = 0LL;
      }
      else
      {
LABEL_4:
        v6 = -1073741670;
      }
      if ( v9 )
      {
        v20 = (struct _MDL *)v9[1];
        if ( v20 )
          IoFreeMdl(v20);
        v21 = (void *)v9[4];
        if ( v21 )
          ExFreePoolWithTag(v21, 0x70627375u);
        v22 = (void *)v9[7];
        if ( v22 )
          ExFreePoolWithTag(v22, 0x70627375u);
        ExFreePoolWithTag(v9, 0x70627375u);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v6;
}
