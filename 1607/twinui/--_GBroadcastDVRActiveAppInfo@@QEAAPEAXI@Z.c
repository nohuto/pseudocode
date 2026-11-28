/*
 * XREFs of ??_GBroadcastDVRActiveAppInfo@@QEAAPEAXI@Z @ 0x180275394
 * Callers:
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800FE3E0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

BroadcastDVRActiveAppInfo *__fastcall BroadcastDVRActiveAppInfo::`scalar deleting destructor'(
        BroadcastDVRActiveAppInfo *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Windows::Internal::String::~String((HSTRING *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
