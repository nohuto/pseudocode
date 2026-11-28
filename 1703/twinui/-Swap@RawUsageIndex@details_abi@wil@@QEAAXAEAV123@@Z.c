/*
 * XREFs of ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18004FA58
 * Callers:
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x18003AA40 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 * Callees:
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BB4B4 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *other)
{
  unsigned __int8 *bufferAllocEnd; // xmm0_8
  wistd::unique_ptr<void,wil::process_heap_deleter> *p_allocation; // rcx
  void *Myptr; // rax
  __int128 v7; // xmm0
  bool m_isDirty; // cl
  bool m_sourceNewer; // cl
  __int128 v10; // [rsp+20h] [rbp-28h]
  wistd::unique_ptr<void,wil::process_heap_deleter> _Right; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int8 *v12; // [rsp+50h] [rbp+8h]

  v10 = *(_OWORD *)&this->m_buffer.buffer;
  bufferAllocEnd = this->m_buffer.bufferAllocEnd;
  p_allocation = &this->m_buffer.allocation;
  v12 = bufferAllocEnd;
  Myptr = p_allocation->_Myptr;
  p_allocation->_Myptr = 0LL;
  v7 = *(_OWORD *)&other->m_buffer.buffer;
  _Right._Myptr = Myptr;
  *(_OWORD *)&this->m_buffer.buffer = v7;
  this->m_buffer.bufferAllocEnd = other->m_buffer.bufferAllocEnd;
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(p_allocation, &other->m_buffer.allocation);
  *(_OWORD *)&other->m_buffer.buffer = v10;
  other->m_buffer.bufferAllocEnd = v12;
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(&other->m_buffer.allocation, &_Right);
  if ( _Right._Myptr )
    DirectUI::HFree(_Right._Myptr);
  m_isDirty = this->m_isDirty;
  this->m_isDirty = other->m_isDirty;
  other->m_isDirty = m_isDirty;
  m_sourceNewer = this->m_sourceNewer;
  this->m_sourceNewer = other->m_sourceNewer;
  other->m_sourceNewer = m_sourceNewer;
}
