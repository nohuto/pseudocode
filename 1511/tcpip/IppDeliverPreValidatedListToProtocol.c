/*
 * XREFs of IppDeliverPreValidatedListToProtocol @ 0x1C0062D88
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0061FC0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppDeliverPreValidatedListToProtocol(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD **a6)
{
  int *v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  __int64 *v12; // r15
  _QWORD **v13; // rsi
  _QWORD *v14; // rbp
  _QWORD *v15; // rdx
  __int64 v16; // rbx
  int v17; // ecx
  _QWORD *v18; // rax
  unsigned int *v19; // rcx
  __int64 result; // rax
  bool v21; // zf
  _QWORD v22[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  v9 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v10 = *v9;
  if ( *v9 )
  {
    if ( v10 == 1 )
    {
      ++v9[32];
    }
    else if ( v10 == 2 )
    {
      ++v9[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v9 + 2)) )
    {
      *((_QWORD *)v9 + 1) = MEMORY[0xFFFFF78000000008];
      *v9 = 2;
      memset(v9 + 4, 0, 0x30uLL);
      memset(v9 + 16, 0, 0x30uLL);
    }
    else
    {
      *v9 = 1;
      memset(v9 + 8, 0, 0x30uLL);
      memset(v9 + 20, 0, 0x30uLL);
      v9[32] = 1;
    }
    v9[28] = 1;
  }
  v11 = *(_QWORD *)(a1 + 48);
  v23 = 0LL;
  v12 = &v23;
  v22[0] = *(_QWORD *)(v11 + 32);
  v22[1] = a2;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v11 + 40) + 24LL))(v22, a3);
  v13 = a6;
  v14 = a5;
  do
  {
    v15 = a2;
    a2 = (_QWORD *)*a2;
    v16 = v15[1];
    if ( !v16 )
      continue;
    v17 = *(_DWORD *)(v16 + 140);
    if ( v17 == -1073700844 )
    {
      *(_DWORD *)(v16 + 140) = 0;
    }
    else
    {
      if ( v17 != 1073741862 && (unsigned int)(v17 + 1073741250) > 1 && v17 != -1073741790 && v17 != -1071513340 )
      {
        *v12 = v16;
        v12 = (__int64 *)v16;
        *(_DWORD *)(v16 + 140) = 0;
        continue;
      }
      *(_QWORD *)(v16 + 112) = 255LL;
    }
    NetioRetreatNetBuffer(*(_QWORD *)(v16 + 8), *((unsigned int *)v15 + 12), 0LL);
    v18 = *v13;
    *v13 = (_QWORD *)v16;
    if ( v18 )
      *v18 = v16;
    else
      *v14 = v16;
  }
  while ( a2 );
  if ( v23 )
  {
    *v12 = 0LL;
    LOBYTE(v15) = 1;
    NetioDereferenceNetBufferListChain(v23, v15);
  }
  v19 = *(unsigned int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  result = *v19;
  if ( (_DWORD)result == 1 )
  {
    v21 = v19[32]-- == 1;
    goto LABEL_17;
  }
  if ( (_DWORD)result == 2 )
  {
    v21 = v19[28]-- == 1;
LABEL_17:
    if ( v21 )
      *v19 = 0;
  }
  return result;
}
