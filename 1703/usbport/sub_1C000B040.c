/*
 * XREFs of sub_1C000B040 @ 0x1C000B040
 * Callers:
 *     sub_1C0008064 @ 0x1C0008064 (sub_1C0008064.c)
 *     sub_1C000AE98 @ 0x1C000AE98 (sub_1C000AE98.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C0019F50 @ 0x1C0019F50 (sub_1C0019F50.c)
 *     sub_1C003ACE0 @ 0x1C003ACE0 (sub_1C003ACE0.c)
 *     sub_1C003BC80 @ 0x1C003BC80 (sub_1C003BC80.c)
 * Callees:
 *     sub_1C000B160 @ 0x1C000B160 (sub_1C000B160.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C000B040(__int64 a1, __int64 a2, _QWORD *a3, int a4, int a5)
{
  __int64 v5; // rsi
  KIRQL v10; // al
  _DWORD *v11; // r8
  KIRQL v12; // r12
  PVOID PoolWithTag; // rax
  void *v14; // rsi
  int v15; // r15d
  __int64 v16; // rcx

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4608));
  *(_DWORD *)(v5 + 4616) = 1;
  v11 = *(_DWORD **)(a1 + 64);
  v12 = v10;
  if ( *v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v11, 0x4F444648uLL, 0LL);
  if ( a3 )
  {
    *a3 = 0LL;
    if ( a2 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
      v14 = PoolWithTag;
      if ( PoolWithTag )
        sub_1C0023700(PoolWithTag, 0LL, 56LL);
      else
        v14 = (void *)(a2 + 640);
      v15 = sub_1C000B160(a1, a2, (_DWORD)v14, a4, a5);
      if ( v15 < 0 )
      {
        if ( v14 != (void *)(a2 + 640) )
          ExFreePoolWithTag(v14, 0x70627375u);
      }
      else
      {
        *a3 = v14;
      }
    }
    else
    {
      v15 = -1073741811;
    }
  }
  else
  {
    v15 = -1073741811;
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v16 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), v12);
  return (unsigned int)v15;
}
