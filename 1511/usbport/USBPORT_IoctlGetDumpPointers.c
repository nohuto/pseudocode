/*
 * XREFs of USBPORT_IoctlGetDumpPointers @ 0x1C003D134
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0017D80 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_IoctlGetDumpPointers(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v5; // rsi
  unsigned int v6; // edi
  unsigned int v7; // ebp
  _QWORD *v8; // rax
  unsigned int *v9; // r13
  __int64 v10; // r15
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // r9
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rax

  v3 = *(_QWORD *)(a2 + 64);
  v5 = *(_QWORD *)(a3 + 184);
  v6 = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  if ( *(_BYTE *)(a3 + 64) )
  {
    return (unsigned int)-1073741808;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 8) < 0x58u || *(_DWORD *)(v5 + 16) < 0x20u )
      return (unsigned int)-1073741789;
    v7 = 0;
    v8 = (_QWORD *)(v3 + 992);
    do
    {
      if ( !*v8 )
        break;
      ++v7;
      ++v8;
    }
    while ( v7 < 2 );
    if ( v7 == 2 )
      return (unsigned int)-1073741789;
    v9 = *(unsigned int **)(a3 + 24);
    v10 = *(_QWORD *)(a3 + 112);
    if ( *v9 > 5 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x88uLL, 0x706D64u);
      *(_QWORD *)(v10 + 8) = PoolWithTag;
      v12 = PoolWithTag;
      if ( PoolWithTag )
      {
        if ( *(_DWORD *)(v3 + 2120) )
          v13 = *(_QWORD *)(v3 + 2144);
        else
          v13 = *(_QWORD *)(v3 + 2128);
        *(_QWORD *)v12 = v13;
        v14 = *(_QWORD *)(v13 + 8);
        if ( *(_DWORD *)(v3 + 2308) == 1 )
        {
          v12[8] = 0x2000;
          *((_BYTE *)v12 + 90) = 1;
        }
        else
        {
          v12[8] = 90112;
          *((_BYTE *)v12 + 90) = 0;
        }
        memset(v12 + 23, 0, 0x28uLL);
        memmove(v12 + 23, *((const void **)v9 + 1), 8LL * *v9);
        LOBYTE(v15) = 1;
        v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64))(v14 + 16))(
                *(_QWORD *)v12,
                (unsigned int)v12[8],
                v12 + 6,
                v15);
        *((_QWORD *)v12 + 2) = v16;
        if ( v16 )
        {
          *(_QWORD *)v10 = 1LL;
          *(_QWORD *)(v10 + 64) = *((_QWORD *)v12 + 2) + 4096LL;
          *(_QWORD *)(v10 + 72) = *((_QWORD *)v12 + 3) + 4096LL;
          v17 = (_QWORD *)*((_QWORD *)v9 + 3);
          v12[2] = *(unsigned __int16 *)(*v17 + 4LL);
          v12[3] = *(unsigned __int16 *)(v17[1] + 4LL);
          v18 = *v17;
          *((_OWORD *)v12 + 3) = *(_OWORD *)(*v17 + 492LL);
          *((_QWORD *)v12 + 8) = *(_QWORD *)(v18 + 508);
          v12[18] = *(_DWORD *)(v18 + 516);
          *((_QWORD *)v12 + 10) = *(_QWORD *)(v3 + 16);
          *((_QWORD *)v12 + 5) = *(_QWORD *)(v3 + 1936);
          *((_WORD *)v12 + 44) = 0;
          *((_BYTE *)v12 + 133) = *((_BYTE *)v9 + 18);
          *((_BYTE *)v12 + 134) = *((_BYTE *)v9 + 16);
          *((_BYTE *)v12 + 132) = *((_BYTE *)v9 + 17);
          *(_QWORD *)(v3 + 8LL * v7 + 992) = v12;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 1096) + 984LL))(v10);
          return v6;
        }
        ExFreePoolWithTag(*(PVOID *)(v10 + 8), 0);
      }
      return (unsigned int)-1073741670;
    }
  }
}
