/*
 * XREFs of ??$_Add@$$QEAURecoveredViewInfo@@@?$CTSimpleArray@URecoveredViewInfo@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredViewInfo@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredViewInfo@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredViewInfo@@@@@@QEAAJ$$QEAURecoveredViewInfo@@PEA_K@Z @ 0x180546800
 * Callers:
 *     ?OnConnected@ViewManagerBridge@@UEAAJPEAUIMessageProxy@@@Z @ 0x180124780 (-OnConnected@ViewManagerBridge@@UEAAJPEAUIMessageProxy@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800E4B28 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<RecoveredViewInfo,4294967294,CTPolicyCoTaskMem<RecoveredViewInfo>,CSimpleArrayStandardCompareHelper<RecoveredViewInfo>,CSimpleArrayStandardMergeHelper<RecoveredViewInfo>>::_Add<RecoveredViewInfo &&>(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 v3; // r9
  int v4; // r8d
  unsigned __int64 v5; // r10
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  void *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v3 != v5 )
    goto LABEL_15;
  v8 = v3 + 1;
  v9 = 4294967294LL;
  v4 = -2147024774;
  if ( v8 <= 0xFFFFFFFE )
  {
    v4 = 0;
    if ( v8 > v5 )
    {
      v10 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v10 = v5 + 4096;
      v11 = v10;
      if ( v8 > v10 )
        v11 = v8;
      if ( v11 <= 0xFFFFFFFE )
      {
        v9 = v10;
        if ( v8 > v10 )
          v9 = v8;
      }
      v14 = 0LL;
      if ( is_mul_ok(v9, 0x10uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc(
               (IMalloc *)&v14,
               (v9 * (unsigned __int128)0x10uLL) >> 64,
               *(void **)a1,
               16 * v9,
               &v14);
        if ( v4 >= 0 )
        {
          *(_QWORD *)a1 = v14;
          *(_QWORD *)(a1 + 24) = v9;
        }
      }
      else
      {
        v4 = -2147024362;
      }
    }
  }
  if ( v4 >= 0 )
  {
LABEL_15:
    ++*(_QWORD *)(a1 + 8);
    v12 = 16LL * *(_QWORD *)(a1 + 8) + *(_QWORD *)a1 - 16LL;
    if ( v12 )
    {
      *(_QWORD *)v12 = 0LL;
      if ( v12 != a2 )
      {
        *(_QWORD *)v12 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
      }
      *(_DWORD *)(v12 + 8) = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(v12 + 12) = *(_DWORD *)(a2 + 12);
    }
  }
  return (unsigned int)v4;
}
