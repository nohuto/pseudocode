/*
 * XREFs of ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18017AA38
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18017A4C0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  LPVOID *ppv; // r14
  HRESULT Instance; // r15d
  LPVOID v4; // rdi
  LPVOID v5; // rdi
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF

  ppv = (LPVOID *)((char *)this + 968);
  Instance = 0;
  if ( !*((_QWORD *)this + 121) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
    Instance = CoCreateInstance(&CLSID_SlideshowFeedManager, 0LL, 1u, &GUID_cc74a6af_371a_4fef_ba16_ee26f317db03, ppv);
    if ( Instance >= 0 )
    {
      v4 = *ppv;
      v7 = 0;
      if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v4 + 88LL))(v4, &v7) >= 0 )
        *((_BYTE *)this + 948) = v7 != 0;
      if ( *((_BYTE *)this + 948) )
      {
        v5 = *ppv;
        v8 = 0;
        if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v5 + 48LL))(v5, &v8) >= 0 )
          *((_BYTE *)this + 947) = v8 != 0;
      }
    }
  }
  return (unsigned int)Instance;
}
