/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180297BA4
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180298104 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x180298324 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180298338 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$0 @ 0x180298657 (_StartList--CreateBreakawayATProcess_--_1_--dtor$0.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$1 @ 0x180298663 (_StartList--CreateBreakawayATProcess_--_1_--dtor$1.c)
 *     ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x18029AB08 (-StartSettingsCopier@SettingsCopier@@SAJXZ.c)
 *     _SettingsCopier::StartSettingsCopier_::_1_::dtor$0 @ 0x18029ACEB (_SettingsCopier--StartSettingsCopier_--_1_--dtor$0.c)
 *     _SettingsCopier::StartSettingsCopier_::_1_::dtor$1 @ 0x18029ACF7 (_SettingsCopier--StartSettingsCopier_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
