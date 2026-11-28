/*
 * XREFs of ?ForgetView@ScreenManager@@AEAAXPEAUIApplicationView@@@Z @ 0x18052A9C4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18052AE70 (-Run@-$CTaskWrapper@V_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?RemoveAt@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAJ_K@Z @ 0x18052ADEC (-RemoveAt@-$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCacheEntry.c)
 */

void __fastcall ScreenManager::ForgetView(ScreenManager *this, struct IUnknown *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rsi

  v2 = *((_QWORD *)this + 36);
  if ( v2 )
  {
    v4 = 24 * v2;
    v5 = (_QWORD *)((char *)this + 280);
    do
    {
      if ( (unsigned int)SHIsSameObject_14(*(struct IUnknown **)(v4 + *v5 - 8), a2)
        || (*(unsigned int (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(v4 + *v5 - 24) + 168LL))(
             *(_QWORD *)(v4 + *v5 - 24),
             a2)
        || (*(unsigned int (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(v4 + *v5 - 16) + 168LL))(
             *(_QWORD *)(v4 + *v5 - 16),
             a2) )
      {
        CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::RemoveAt(
          v5,
          v2 - 1);
      }
      v4 -= 24LL;
      --v2;
    }
    while ( v2 );
  }
}
