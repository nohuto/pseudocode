/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAJ_K@Z @ 0x18046111C
 * Callers:
 *     ?ForgetView@ScreenManager@@AEAAXPEAUIApplicationView@@@Z @ 0x1804608E4 (-ForgetView@ScreenManager@@AEAAXPEAUIApplicationView@@@Z.c)
 *     ?GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPEAPEAUIAppLayoutOperation@@@Z @ 0x1804609A0 (-GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPE.c)
 * Callees:
 *     ??1CacheEntry@ScreenManager@@QEAA@XZ @ 0x1804605E0 (--1CacheEntry@ScreenManager@@QEAA@XZ.c)
 */

__int64 __fastcall CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::RemoveAt(
        CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry> > *this,
        unsigned __int64 iElem)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 celem; // rdx

  if ( iElem >= this->_celem )
    return 2147650721LL;
  v5 = iElem;
  ScreenManager::CacheEntry::~CacheEntry(&this->_parray[iElem]);
  celem = this->_celem;
  if ( iElem != celem - 1 )
    memmove(&this->_parray[v5], &this->_parray[v5 + 1], 24 * (celem - iElem) - 24);
  --this->_celem;
  return 0LL;
}
