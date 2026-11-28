/*
 * XREFs of IppRemoveWolForAddress @ 0x1C00A70F0
 * Callers:
 *     IppUpdateWolForAddress @ 0x1C00A6D6C (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x1C00A6F60 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppFindWolContext @ 0x1C00A7184 (IppFindWolContext.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     IppClearWolContext @ 0x1C01690C4 (IppClearWolContext.c)
 *     IppSetWolContext @ 0x1C016A164 (IppSetWolContext.c)
 *     IppTraceWolAddress @ 0x1C016A3BC (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C016A4BC (IppTraceWolContext.c)
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 v2; // r15
  int v3; // esi
  unsigned __int16 v6; // r14
  __int64 WolContext; // rax
  __int64 v8; // rbx
  unsigned int v10; // r13d
  unsigned int v11; // edi
  size_t v12; // rcx
  const void *v13; // r12
  __int128 *v14; // r14
  __int128 *v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // rcx
  _QWORD *v18; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  size_t v20; // [rsp+70h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL);
  if ( (dword_1C01E4FD8 & 8) != 0 )
    IppTraceWolAddress(a1, 6LL, 259LL);
  WolContext = IppFindWolContext(a1);
  v8 = WolContext;
  if ( WolContext )
  {
    if ( a2 )
      *(_BYTE *)(WolContext + 76) |= 2u;
    if ( (*(_BYTE *)(WolContext + 76) & 1) == 0 || *(_DWORD *)(WolContext + 68) == 1 )
      IppClearWolContext(v2, WolContext);
    v10 = *(_DWORD *)(v8 + 68);
    v11 = 0;
    if ( v10 )
    {
      v12 = v6;
      v20 = v6;
      v13 = **(const void ***)(a1 + 16);
      while ( 1 )
      {
        v14 = (__int128 *)(16LL * v11 + v8 + 36);
        if ( !memcmp(v14, v13, v12) )
          break;
        v12 = v20;
        if ( ++v11 >= v10 )
          goto LABEL_23;
      }
      *(_DWORD *)(v8 + 68) = v10 - 1;
      if ( v11 < v10 - 1 )
      {
        v15 = v14 + 1;
        do
        {
          v16 = *v15;
          ++v11;
          ++v15;
          *v14++ = v16;
        }
        while ( v11 < *(_DWORD *)(v8 + 68) );
      }
      *(_QWORD *)v14 = 0LL;
      *((_QWORD *)v14 + 1) = 0LL;
      if ( (dword_1C01E4FD8 & 8) != 0 )
        IppTraceWolContext(v2, v8, 6LL);
    }
LABEL_23:
    if ( !*(_DWORD *)(v8 + 68) || (*(_BYTE *)(v8 + 76) & 1) == 0 && (v3 = IppSetWolContext(a1, v8, 0LL, 0LL), v3 < 0) )
    {
      if ( (dword_1C01E4FD8 & 8) != 0 )
        IppTraceWolContext(v2, v8, 1LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
      while ( *(_DWORD *)(v2 + 392) )
        ;
      v17 = *(_QWORD *)v8;
      v18 = *(_QWORD **)(v8 + 8);
      if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || *v18 != v8 )
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      ExFreePoolWithTag((PVOID)v8, 0);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    v3 = -1073741275;
  }
  if ( (dword_1C01E4FD8 & 8) != 0 )
    IppTraceWolAddress(a1, 6LL, (unsigned int)v3);
  return (unsigned int)v3;
}
