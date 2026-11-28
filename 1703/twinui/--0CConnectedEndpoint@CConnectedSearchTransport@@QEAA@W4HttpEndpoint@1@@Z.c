/*
 * XREFs of ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x1800B9604
 * Callers:
 *     _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180004280 (_dynamic_initializer_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 * Callees:
 *     <none>
 */

void __fastcall CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(
        CConnectedSearchTransport::CConnectedEndpoint *this,
        CConnectedSearchTransport::HttpEndpoint EndpointTag)
{
  this->_EndpointTag = EndpointTag;
  this->_hSession = 0LL;
  InitializeSRWLock(&this->_srwInitLock.SRWLock_);
  this->_fInitialized = 0;
  InitializeSRWLock(&this->_srwConnectionLock.SRWLock_);
  this->_hConnection = 0LL;
  this->_dwRequestFlags = 67109376;
  this->_spszUrl._pszStringData = 0LL;
  this->_spszUrl._cchStringData = 0LL;
  this->_spszUrl._cchStringDataCapacity = 0LL;
  this->_spszUrlPath._pszStringData = 0LL;
  this->_spszUrlPath._cchStringData = 0LL;
  this->_spszUrlPath._cchStringDataCapacity = 0LL;
  this->_spszUrlHost._pszStringData = 0LL;
  this->_spszUrlHost._cchStringData = 0LL;
  this->_spszUrlHost._cchStringDataCapacity = 0LL;
  this->_spszEndpointDomain._pszStringData = 0LL;
  this->_spszEndpointDomain._cchStringData = 0LL;
  this->_spszEndpointDomain._cchStringDataCapacity = 0LL;
}
