/*
 * XREFs of _lambda_e63a2128ba2c2bf256b1682d6a85849e_::_lambda_e63a2128ba2c2bf256b1682d6a85849e_ @ 0x18020AEE0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e63a2128ba2c2bf256b1682d6a85849e___ @ 0x180209954 (Windows--Internal--ComTaskPool--QueueTask__lambda_e63a2128ba2c2bf256b1682d6a85849e___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_e63a2128ba2c2bf256b1682d6a85849e_::_lambda_e63a2128ba2c2bf256b1682d6a85849e_(
        CConnectedSearchShellService::_LogPerfPing::__l20::<lambda_e63a2128ba2c2bf256b1682d6a85849e> *__that,
        CConnectedSearchShellService::_LogPerfPing::__l20::<lambda_e63a2128ba2c2bf256b1682d6a85849e> *a2)
{
  wchar_t *pszStringData; // rax
  wchar_t *v3; // rax

  __that->spThis.ptr_ = 0LL;
  if ( __that != a2 )
  {
    __that->spThis.ptr_ = a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  __that->spszMoveableImpressionGuid._cchStringData = a2->spszMoveableImpressionGuid._cchStringData;
  __that->spszMoveableImpressionGuid._cchStringDataCapacity = a2->spszMoveableImpressionGuid._cchStringDataCapacity;
  pszStringData = a2->spszMoveableImpressionGuid._pszStringData;
  a2->spszMoveableImpressionGuid._pszStringData = 0LL;
  a2->spszMoveableImpressionGuid._cchStringDataCapacity = 0LL;
  a2->spszMoveableImpressionGuid._cchStringData = 0LL;
  __that->spszMoveableImpressionGuid._pszStringData = pszStringData;
  __that->spszMoveableImpressionGuid._fCopied = 0;
  a2->spszMoveableImpressionGuid._fCopied = 1;
  __that->spszMoveableTrackingData._cchStringData = a2->spszMoveableTrackingData._cchStringData;
  __that->spszMoveableTrackingData._cchStringDataCapacity = a2->spszMoveableTrackingData._cchStringDataCapacity;
  v3 = a2->spszMoveableTrackingData._pszStringData;
  a2->spszMoveableTrackingData._pszStringData = 0LL;
  a2->spszMoveableTrackingData._cchStringDataCapacity = 0LL;
  a2->spszMoveableTrackingData._cchStringData = 0LL;
  __that->spszMoveableTrackingData._pszStringData = v3;
  __that->spszMoveableTrackingData._fCopied = 0;
  a2->spszMoveableTrackingData._fCopied = 1;
  __that->fAbandoned = a2->fAbandoned;
  __that->fIsColdStart = a2->fIsColdStart;
  __that->fExistingImageDownloads = a2->fExistingImageDownloads;
  __that->fExistingTemplateDownloads = a2->fExistingTemplateDownloads;
  __that->timestamps = a2->timestamps;
}
