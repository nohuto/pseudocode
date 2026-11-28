/*
 * XREFs of sub_1C00204D4 @ 0x1C00204D4
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C00053F0 @ 0x1C00053F0 (sub_1C00053F0.c)
 *     sub_1C00167E4 @ 0x1C00167E4 (sub_1C00167E4.c)
 *     sub_1C00202B0 @ 0x1C00202B0 (sub_1C00202B0.c)
 *     sub_1C0035BE0 @ 0x1C0035BE0 (sub_1C0035BE0.c)
 *     sub_1C003CE40 @ 0x1C003CE40 (sub_1C003CE40.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

char __fastcall sub_1C00204D4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, char a7)
{
  ULONG_PTR v7; // rdi
  __int64 v9; // rsi
  KSPIN_LOCK *v12; // r12
  KIRQL v13; // al
  __int64 v14; // r8
  KIRQL v15; // r13
  __int64 v16; // rdx
  _QWORD **v17; // rdi
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx

  v7 = *(_QWORD *)(a1 + 64);
  v9 = 0LL;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v12 = (KSPIN_LOCK *)(v7 + 4672);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
  v14 = *(_QWORD *)(a1 + 64);
  v15 = v13;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1046768758;
    *(_QWORD *)(v16 + 8) = a2;
    *(_QWORD *)(v16 + 16) = 4LL;
    *(_QWORD *)(v16 + 24) = a4;
  }
  v17 = (_QWORD **)(v7 + 4640);
  v18 = *v17;
  while ( v18 != v17 && a2 )
  {
    v19 = v18 - 20;
    v18 = (_QWORD *)*v18;
    if ( v19 == (_QWORD *)a2 )
    {
      v9 = a2;
      if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
      {
        if ( a4 )
        {
          if ( a7 )
            _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
          v21 = PoolWithTag;
          if ( PoolWithTag )
          {
            sub_1C0023700(PoolWithTag, 0LL, 56LL);
            v22 = v21 + 4;
            v21[1] = a2;
            *(_DWORD *)v21 = 1383490884;
            v21[2] = a4;
            *((_DWORD *)v21 + 1) = a6;
            *((_BYTE *)v21 + 48) = a7;
            v23 = *(_QWORD **)(a2 + 224);
            if ( *v23 != a2 + 216 )
              __fastfail(3u);
            *v22 = a2 + 216;
            v21[5] = v23;
            *v23 = v22;
            *(_QWORD *)(a2 + 224) = v22;
          }
          else
          {
            ++*(_DWORD *)(a2 + 232);
          }
        }
      }
      else
      {
        v9 = 0LL;
      }
      break;
    }
  }
  KeReleaseSpinLock(v12, v15);
  if ( v9 )
    return 1;
  v25 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = 0LL;
    *(_DWORD *)v26 = 560229494;
    *(_QWORD *)(v26 + 8) = a2;
  }
  return 0;
}
