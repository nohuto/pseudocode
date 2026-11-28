/*
 * XREFs of ?Reset@CAppTransitionTargetManager@@UEAAXXZ @ 0x18001DA70
 * Callers:
 *     ??1CAppTransitionTagger@@QEAA@XZ @ 0x18001D62C (--1CAppTransitionTagger@@QEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001D994 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UITaggableTarget@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CAppTransitionTargetManager::Reset(CAppTransitionTargetManager *this)
{
  unsigned __int64 v2; // [rsp+30h] [rbp-28h]

  CTSimpleArray<Microsoft::WRL::ComPtr<ITaggableTarget>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITaggableTarget>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaggableTarget>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITaggableTarget>>>::RemoveAll((__int64)this + 32);
  BYTE2(v2) = 1;
  HIDWORD(v2) = -1;
  LOWORD(v2) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_OWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 96) = 0;
  *((_OWORD *)this + 5) = v2;
}
