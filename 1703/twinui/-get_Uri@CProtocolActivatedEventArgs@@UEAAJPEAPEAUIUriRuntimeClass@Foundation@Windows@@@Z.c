/*
 * XREFs of ?get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1804B88B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::get_Uri(
        CProtocolActivatedEventArgs *this,
        Windows::Foundation::IUriRuntimeClass **ppUri)
{
  return CMarshaledInterface::_Unmarshal(
           &this->_spMarshalUri,
           &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
           (void **)ppUri,
           0);
}
