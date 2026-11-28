/*
 * XREFs of ?get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18022B0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::get_Uri(
        CProtocolActivatedEventArgs *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  return CMarshaledInterface::_Unmarshal(
           (CProtocolActivatedEventArgs *)((char *)this + 328),
           &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
           (void **)a2,
           0);
}
