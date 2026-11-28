/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x18022508C
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180225478 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x180225698 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1802256AC (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$0 @ 0x1802259CB (_StartList--CreateBreakawayATProcess_--_1_--dtor$0.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$1 @ 0x1802259D7 (_StartList--CreateBreakawayATProcess_--_1_--dtor$1.c)
 *     ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x180227908 (-StartSettingsCopier@SettingsCopier@@SAJXZ.c)
 *     _SettingsCopier::StartSettingsCopier_::_1_::dtor$0 @ 0x180227AEB (_SettingsCopier--StartSettingsCopier_--_1_--dtor$0.c)
 *     _SettingsCopier::StartSettingsCopier_::_1_::dtor$1 @ 0x180227AF7 (_SettingsCopier--StartSettingsCopier_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
