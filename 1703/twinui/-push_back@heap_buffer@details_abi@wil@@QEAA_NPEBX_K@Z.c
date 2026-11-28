/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18003AB94
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18003A914 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18003ABEC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

char __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *data,
        unsigned __int64 a3)
{
  bool v5; // al
  unsigned __int8 *v6; // rdx
  unsigned __int8 *bufferEnd; // rcx

  v5 = wil::details_abi::heap_buffer::ensure(this, 0x10uLL);
  v6 = 0LL;
  if ( !v5 )
    return 0;
  bufferEnd = this->bufferEnd;
  if ( bufferEnd < this->bufferAllocEnd )
    v6 = (unsigned __int8 *)(this->bufferAllocEnd - bufferEnd);
  memcpy_s(bufferEnd, (const rsize_t)v6, data, 0x10uLL);
  this->bufferEnd += 16;
  return 1;
}
