/*
 * XREFs of ??_GBroadcastDVRActiveAppInfo@@QEAAPEAXI@Z @ 0x180160550
 * Callers:
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800863E0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

BroadcastDVRActiveAppInfo *__fastcall BroadcastDVRActiveAppInfo::`scalar deleting destructor'(
        BroadcastDVRActiveAppInfo *this,
        char a2)
{
  HSTRING__ *hstring; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->pPresenceWriter);
  hstring = this->configInfo.presenceId._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
