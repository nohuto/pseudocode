/*
 * XREFs of ?GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180099070
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x180099D0C (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPublicNetworkFinder::GetValue(
        SystemSettings::DataModel::CPublicNetworkFinder *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const WCHAR *v5; // rcx

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038E288, (const unsigned __int16 *)a3) )
  {
    SystemSettings::DataModel::CPublicNetworkFinder::_Initialize((SystemSettings::DataModel::CPublicNetworkFinder *)((char *)this - 64));
    if ( *((_BYTE *)this + 217) )
    {
      v5 = (const WCHAR *)L"Wifi";
    }
    else
    {
      v5 = (const WCHAR *)L"Ethernet";
      if ( !*((_BYTE *)this + 218) )
        v5 = &PreviousValue;
    }
    return SystemSettings::DataModel::PropValueHelper::CreateString(v5, a3);
  }
  else
  {
    *a3 = 0LL;
    return 2147500033LL;
  }
}
