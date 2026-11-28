/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x18023B5FC
 * Callers:
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x18023BD66 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$0 @ 0x18023C0B1 (_StartList--CreateBreakawayATProcess_--_1_--dtor$0.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$1 @ 0x18023C0BD (_StartList--CreateBreakawayATProcess_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$2 @ 0x18023E8DF (_SettingsCopier--CopyATSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::OpenSessionKey_::_1_::dtor$1 @ 0x18023EAE9 (_SettingsCopier--OpenSessionKey_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
