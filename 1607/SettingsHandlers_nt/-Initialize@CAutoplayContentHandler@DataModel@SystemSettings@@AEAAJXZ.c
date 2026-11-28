/*
 * XREFs of ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180081EAC
 * Callers:
 *     ?GetContentLabel@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800816D0 (-GetContentLabel@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetDefaultHandler@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180081810 (-GetDefaultHandler@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180081A70 (-GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180081C00 (-GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?SetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180082100 (-SetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CAutoplayContentHandler::Initialize(
        SystemSettings::DataModel::CAutoplayContentHandler *this)
{
  bool v1; // bl
  HRESULT result; // eax
  LPVOID *ppv; // rsi

  v1 = 0;
  result = 0;
  if ( !*((_BYTE *)this + 208) )
  {
    ppv = (LPVOID *)((char *)this + 200);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    result = CoCreateInstance(&CLSID_AutoplayContentHandler, 0LL, 3u, &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09, ppv);
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const WCHAR *))(*(_QWORD *)*ppv + 24LL))(
                 *ppv,
                 *(unsigned int *)(*((_QWORD *)this + 10) + 16LL),
                 &PreviousValue);
      v1 = result >= 0;
    }
    *((_BYTE *)this + 208) = v1;
  }
  return result;
}
