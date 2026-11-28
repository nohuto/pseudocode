/*
 * XREFs of ??$_Add@AEBVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJAEBVWeakRef@WRL@Microsoft@@PEA_K@Z @ 0x180532B58
 * Callers:
 *     ?EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z @ 0x18003308C (-EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180107B60 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_Add<Microsoft::WRL::WeakRef const &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  int v3; // ebx
  unsigned __int64 v4; // r9
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  void *v12[5]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v2 != v4 )
    goto LABEL_15;
  v7 = v2 + 1;
  v8 = 4294967294LL;
  v3 = -2147024774;
  if ( v7 <= 0xFFFFFFFE )
  {
    v3 = 0;
    if ( v7 > v4 )
    {
      v9 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v4 > 0x1000 )
        v9 = v4 + 4096;
      v10 = v9;
      if ( v7 > v9 )
        v10 = v7;
      if ( v10 <= 0xFFFFFFFE )
      {
        v8 = v9;
        if ( v7 > v9 )
          v8 = v7;
      }
      v12[0] = 0LL;
      if ( is_mul_ok(v8, 8uLL) )
      {
        v3 = CTCoAllocPolicy::Realloc(v12, (v8 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v8, v12);
        if ( v3 >= 0 )
        {
          *(void **)a1 = v12[0];
          *(_QWORD *)(a1 + 24) = v8;
        }
      }
      else
      {
        v3 = -2147024362;
      }
    }
  }
  if ( v3 >= 0 )
  {
LABEL_15:
    ++*(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)a1 + 8LL * *(_QWORD *)(a1 + 8) != 8 )
      Microsoft::WRL::WeakRef::WeakRef((__int64 *)(*(_QWORD *)a1 + 8LL * *(_QWORD *)(a1 + 8) - 8), a2);
  }
  return (unsigned int)v3;
}
