/*
 * XREFs of USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003AD68
 * Callers:
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003AF80 (USBPORT_AllocateForwardProgressContext.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_AllocateEndpointForwardProgressContext(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // rbx
  int v6; // edi
  unsigned int v7; // ebp
  char *PoolWithTag; // rax
  char *v9; // rbx
  PMDL Mdl; // rax
  POOL_TYPE v11; // ecx
  _QWORD *v12; // rsi
  unsigned int v13; // r14d
  PVOID v14; // rax
  PVOID v15; // rbp
  _QWORD *v16; // rsi
  POOL_TYPE v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // r14d
  PVOID v20; // rax
  PVOID v21; // rbp
  struct _MDL *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  unsigned int v26; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v3 + 2144) + 8LL)
                                                                                         + 104LL))(
         *(_QWORD *)(v3 + 2144),
         0LL,
         0LL,
         (unsigned int)(a3 + 4096),
         &v26,
         0LL);
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(v3 + 1096) + 80LL)
       + 152 * ((unsigned int)(a3 + 4096) / (*(_DWORD *)(v3 + 2152) << 12))
       + 24 * (((unsigned int)(a3 + 4095) >> 12) + 47);
    PoolWithTag = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x50uLL, 0x70627375u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x50uLL);
      Mdl = IoAllocateMdl(0LL, a3 + 4096, 0, 0, 0LL);
      *((_QWORD *)v9 + 1) = Mdl;
      if ( !Mdl )
        goto LABEL_4;
      v11 = ExDefaultNonPagedPoolType;
      v12 = v9 + 32;
      *((_DWORD *)v9 + 7) = v7;
      if ( v9 != (char *)-32LL )
      {
        *v12 = 0LL;
        if ( v7 )
        {
          v13 = v7;
          v14 = ExAllocatePoolWithTag(v11, v7, 0x70627375u);
          v15 = v14;
          if ( v14 )
          {
            memset(v14, 0, v13);
            *v12 = v15;
          }
        }
      }
      if ( !*v12 )
        goto LABEL_4;
      v16 = v9 + 56;
      v17 = ExDefaultNonPagedPoolType;
      *((_DWORD *)v9 + 16) = v26;
      v18 = v26;
      if ( v9 != (char *)-56LL )
      {
        *v16 = 0LL;
        if ( v18 )
        {
          v19 = v18;
          v20 = ExAllocatePoolWithTag(v17, v18, 0x70627375u);
          v21 = v20;
          if ( v20 )
          {
            memset(v20, 0, v19);
            *v16 = v21;
          }
        }
      }
      if ( *v16 )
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
        v22 = (struct _MDL *)*((_QWORD *)v9 + 1);
        if ( v22 )
          IoFreeMdl(v22);
        v23 = (void *)*((_QWORD *)v9 + 4);
        if ( v23 )
          ExFreePoolWithTag(v23, 0x70627375u);
        v24 = (void *)*((_QWORD *)v9 + 7);
        if ( v24 )
          ExFreePoolWithTag(v24, 0x70627375u);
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
