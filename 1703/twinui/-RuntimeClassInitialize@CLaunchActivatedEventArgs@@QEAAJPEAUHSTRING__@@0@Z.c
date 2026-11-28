/*
 * XREFs of ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x180057F4C
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x18002F5A8 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Micr.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800B149C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

HRESULT __fastcall CLaunchActivatedEventArgs::RuntimeClassInitialize(
        CLaunchActivatedEventArgs *this,
        HSTRING__ *hstrArguments,
        HSTRING__ *hstrTileId)
{
  HRESULT result; // eax
  HSTRING__ *other; // [rsp+38h] [rbp+10h] BYREF
  HSTRING__ *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = hstrTileId;
  other = hstrArguments;
  result = Windows::Internal::String::Initialize(&this->_strArguments, &other);
  if ( result >= 0 )
    return Windows::Internal::String::Initialize(&this->_strTileId, &v6);
  return result;
}
