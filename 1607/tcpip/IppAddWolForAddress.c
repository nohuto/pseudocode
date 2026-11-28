/*
 * XREFs of IppAddWolForAddress @ 0x1C0163F20
 * Callers:
 *     IppUpdateWolForAddress @ 0x1C0091C18 (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x1C0091E10 (IppSetWolParametersWorker.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppFindWolContext @ 0x1C009202C (IppFindWolContext.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     IppClearWolContext @ 0x1C016412C (IppClearWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C0164B70 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C0165108 (IppSetWolContext.c)
 *     IppTraceWolAddress @ 0x1C0165358 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0165454 (IppTraceWolContext.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  _QWORD *v4; // r14
  int v7; // edi
  _DWORD *v9; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  PVOID *v15; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD **)(a1 + 8);
  if ( (dword_1C01CFF38 & 8) != 0 )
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
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40LL) + 16LL) + 6LL));
      if ( (dword_1C01CFF38 & 8) != 0 )
        IppTraceWolContext(v4, v9, 5LL);
      if ( !v9[4] || (v9[19] & 1) == 0 )
      {
        LOBYTE(v12) = a3;
        LOBYTE(v11) = a2;
        v7 = IppSetWolContext(a1, v9, v11, v12);
        RtlAcquireWriteLock((__int64)(v4 + 48), &LockHandle);
        if ( v7 < 0 )
        {
          v14 = *(_QWORD **)v9;
          v15 = (PVOID *)*((_QWORD *)v9 + 1);
          if ( *(_DWORD **)(*(_QWORD *)v9 + 8LL) != v9 || *v15 != v9 )
            __fastfail(3u);
          *v15 = v14;
          v14[1] = v15;
          ExFreePoolWithTag(v9, 0);
        }
        else if ( *(_DWORD **)v9 == v9 )
        {
          v13 = (_QWORD *)v4[111];
          if ( (_QWORD *)*v13 != v4 + 110 )
            __fastfail(3u);
          *(_QWORD *)v9 = v4 + 110;
          *((_QWORD *)v9 + 1) = v13;
          *v13 = v9;
          v4[111] = v9;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  if ( (dword_1C01CFF38 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
