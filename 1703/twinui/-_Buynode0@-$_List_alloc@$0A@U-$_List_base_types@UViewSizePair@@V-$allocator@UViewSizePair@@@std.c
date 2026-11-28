/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x1800CBA30
 * Callers:
 *     ??0ComponentUIPlugin@@QEAA@XZ @ 0x180049764 (--0ComponentUIPlugin@@QEAA@XZ.c)
 *     ??0CompactOverlayPositioner@@QEAA@XZ @ 0x18006D470 (--0CompactOverlayPositioner@@QEAA@XZ.c)
 *     ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x18020261C (--$_Buynode@UViewHWNDPair@@@-$_List_buy@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@Q.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180205E48 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_List_node<std::shared_ptr<CCrashDetector>,void *> *__fastcall std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(
        std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>> > *this,
        std::_List_node<std::shared_ptr<CCrashDetector>,void *> *_Next,
        std::_List_node<std::shared_ptr<CCrashDetector>,void *> *_Prev)
{
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *result; // rax

  result = (std::_List_node<std::shared_ptr<CCrashDetector>,void *> *)operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !_Next )
  {
    _Next = result;
    _Prev = result;
  }
  try
  {
    result->_Next = _Next;
    if ( result != (std::_List_node<std::shared_ptr<CCrashDetector>,void *> *)-8LL )
      result->_Prev = _Prev;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
