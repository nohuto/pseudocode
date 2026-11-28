/*
 * XREFs of ?get_CachedFileUpdaterUI@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x18047FEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::get_CachedFileUpdaterUI(
        SizeConversionViewInfo **this,
        struct Windows::Storage::Provider::ICachedFileUpdaterUI **a2)
{
  return CMarshaledInterface::_Unmarshal(this + 7, &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, (void **)a2, 0);
}
