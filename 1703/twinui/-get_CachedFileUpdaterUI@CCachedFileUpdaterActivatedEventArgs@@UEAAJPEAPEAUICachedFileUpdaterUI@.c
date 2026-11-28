/*
 * XREFs of ?get_CachedFileUpdaterUI@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x18039A2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::get_CachedFileUpdaterUI(
        CCachedFileUpdaterActivatedEventArgs *this,
        Windows::Storage::Provider::ICachedFileUpdaterUI **ppOpenUI)
{
  return CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface *)&this->marshaller_,
           &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
           (void **)ppOpenUI,
           0);
}
