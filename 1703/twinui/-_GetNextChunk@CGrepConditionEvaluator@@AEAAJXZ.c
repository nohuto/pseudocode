/*
 * XREFs of ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x1803872B8
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18037EA7C (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::_GetNextChunk(CGrepConditionEvaluator *this)
{
  __int64 result; // rax

  do
  {
    memset_0(&this->_chunk, 0, sizeof(this->_chunk));
    result = ((__int64 (__fastcall *)(IFilter *, tagSTAT_CHUNK *))this->_pFilter->GetChunk)(
               this->_pFilter,
               &this->_chunk);
  }
  while ( !(_DWORD)result && (this->_chunk.flags & 3) == 0 );
  if ( (unsigned int)(result + 2147215609) <= 1 || (_DWORD)result == -2147215616 || (_DWORD)result == 268036 )
    result = 1LL;
  if ( !(_DWORD)result )
    ++this->_cChunks;
  return result;
}
