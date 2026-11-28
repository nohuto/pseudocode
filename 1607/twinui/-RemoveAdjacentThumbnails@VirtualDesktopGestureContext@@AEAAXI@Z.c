/*
 * XREFs of ?RemoveAdjacentThumbnails@VirtualDesktopGestureContext@@AEAAXI@Z @ 0x180557A90
 * Callers:
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z @ 0x18055845C (-UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z.c)
 * Callees:
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180273C78 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 */

void __fastcall VirtualDesktopGestureContext::RemoveAdjacentThumbnails(VirtualDesktopGestureContext *this, int a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx

  v2 = (_QWORD *)*((_QWORD *)this + 9);
  v3 = 0LL;
  v4 = *((_QWORD *)this + 10);
  v6 = (unsigned __int64)(8 * v4 + 7) >> 3;
  if ( v2 > &v2[v4] )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v7 = *v2 + 48LL;
      if ( a2 != 3 )
        v7 = *v2 + 80LL;
      CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>(v7);
      ++v2;
      ++v3;
    }
    while ( v3 != v6 );
  }
}
