/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001D994
 * Callers:
 *     ?Reset@CAppTransitionTargetManager@@UEAAXXZ @ 0x18001DA70 (-Reset@CAppTransitionTargetManager@@UEAAXXZ.c)
 *     ??_ECAppTransitionTargetManager@@UEAAPEAXI@Z @ 0x1802B8E50 (--_ECAppTransitionTargetManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18001F174 (-InternalRelease@-$ComPtr@UITaggableTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<ITaggableTarget>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITaggableTarget>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaggableTarget>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITaggableTarget>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<ITaggableTarget>::InternalRelease(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
