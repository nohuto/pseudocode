/*
 * XREFs of IppAddWolForAddress @ 0x1C0168E68
 * Callers:
 *     IppUpdateWolForAddress @ 0x1C00A6D6C (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x1C00A6F60 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppFindWolContext @ 0x1C00A7184 (IppFindWolContext.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     IppClearWolContext @ 0x1C01690C4 (IppClearWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C0169B94 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C016A164 (IppSetWolContext.c)
 *     IppTraceWolAddress @ 0x1C016A3BC (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C016A4BC (IppTraceWolContext.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v4; // r14
  int v7; // edi
  _DWORD *v9; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  PVOID v15; // rcx
  _QWORD *v16; // rdx
  PVOID *v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( (dword_1C01E4FD8 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, 259LL);
  P = IppFindWolContext(a1);
  if ( P )
  {
    v7 = -1073741302;
  }
  else
  {
    v7 = IppFindOrCreateWolContext(a1, &P);
    if ( v7 >= 0 )
    {
      v9 = P;
      if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
        IppClearWolContext(v4, P);
      v10 = &v9[4 * v9[17]++ + 9];
      *v10 = 0LL;
      v10[1] = 0LL;
      memmove(
        v10,
        **(const void ***)(a1 + 16),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL));
      if ( (dword_1C01E4FD8 & 8) != 0 )
        IppTraceWolContext(v4, v9, 5LL);
      if ( !v9[4] || (v9[19] & 1) == 0 )
      {
        LOBYTE(v12) = a3;
        LOBYTE(v11) = a2;
        v7 = IppSetWolContext(a1, v9, v11, v12);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
        while ( *(_DWORD *)(v4 + 392) )
          ;
        if ( v7 < 0 )
        {
          v15 = P;
          v16 = *(_QWORD **)P;
          v17 = (PVOID *)*((_QWORD *)P + 1);
          if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || *v17 != P )
            __fastfail(3u);
          *v17 = v16;
          v16[1] = v17;
          ExFreePoolWithTag(v15, 0);
        }
        else
        {
          v13 = P;
          if ( (_QWORD *)*v13 == v13 )
          {
            v14 = *(_QWORD **)(v4 + 888);
            if ( *v14 != v4 + 880 )
              __fastfail(3u);
            *(_QWORD *)P = v4 + 880;
            v13[1] = v14;
            *v14 = v13;
            *(_QWORD *)(v4 + 888) = v13;
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  if ( (dword_1C01E4FD8 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
