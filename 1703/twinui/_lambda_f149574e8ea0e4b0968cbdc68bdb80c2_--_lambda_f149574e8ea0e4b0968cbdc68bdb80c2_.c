/*
 * XREFs of _lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::_lambda_f149574e8ea0e4b0968cbdc68bdb80c2_ @ 0x18020A70C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9cd941188133f5ea4cdedb69d2710b8___ @ 0x180209498 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9cd941188133f5ea4cdedb69d2710b8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f149574e8ea0e4b0968cbdc68bdb80c2___ @ 0x180209A6C (Windows--Internal--ComTaskPool--QueueTask__lambda_f149574e8ea0e4b0968cbdc68bdb80c2___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::_lambda_f149574e8ea0e4b0968cbdc68bdb80c2_(
        CConnectedSearchShellService::LogAppBarClick::__l11::<lambda_f149574e8ea0e4b0968cbdc68bdb80c2> *__that,
        CConnectedSearchShellService::LogAppBarClick::__l11::<lambda_f149574e8ea0e4b0968cbdc68bdb80c2> *a2)
{
  wchar_t *pszStringData; // rax
  wchar_t *v3; // rax
  wchar_t *v4; // rax

  __that->spThis.ptr_ = 0LL;
  if ( __that != a2 )
  {
    __that->spThis.ptr_ = a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  __that->spszMoveableImpressionGUID._cchStringData = a2->spszMoveableImpressionGUID._cchStringData;
  __that->spszMoveableImpressionGUID._cchStringDataCapacity = a2->spszMoveableImpressionGUID._cchStringDataCapacity;
  pszStringData = a2->spszMoveableImpressionGUID._pszStringData;
  a2->spszMoveableImpressionGUID._pszStringData = 0LL;
  a2->spszMoveableImpressionGUID._cchStringDataCapacity = 0LL;
  a2->spszMoveableImpressionGUID._cchStringData = 0LL;
  __that->spszMoveableImpressionGUID._pszStringData = pszStringData;
  __that->spszMoveableImpressionGUID._fCopied = 0;
  a2->spszMoveableImpressionGUID._fCopied = 1;
  __that->spszMoveableTargetId._cchStringData = a2->spszMoveableTargetId._cchStringData;
  __that->spszMoveableTargetId._cchStringDataCapacity = a2->spszMoveableTargetId._cchStringDataCapacity;
  v3 = a2->spszMoveableTargetId._pszStringData;
  a2->spszMoveableTargetId._pszStringData = 0LL;
  a2->spszMoveableTargetId._cchStringDataCapacity = 0LL;
  a2->spszMoveableTargetId._cchStringData = 0LL;
  __that->spszMoveableTargetId._pszStringData = v3;
  __that->spszMoveableTargetId._fCopied = 0;
  a2->spszMoveableTargetId._fCopied = 1;
  __that->ullTimestamp = a2->ullTimestamp;
  __that->spszMoveableCommandId._cchStringData = a2->spszMoveableCommandId._cchStringData;
  __that->spszMoveableCommandId._cchStringDataCapacity = a2->spszMoveableCommandId._cchStringDataCapacity;
  v4 = a2->spszMoveableCommandId._pszStringData;
  a2->spszMoveableCommandId._pszStringData = 0LL;
  a2->spszMoveableCommandId._cchStringDataCapacity = 0LL;
  a2->spszMoveableCommandId._cchStringData = 0LL;
  __that->spszMoveableCommandId._pszStringData = v4;
  __that->spszMoveableCommandId._fCopied = 0;
  a2->spszMoveableCommandId._fCopied = 1;
  __that->viewMode = a2->viewMode;
}
