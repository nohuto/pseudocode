/*
 * XREFs of ?_BuildBypassList@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B7C9C
 * Callers:
 *     ?_TurnOnManualProxy@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B894C (-_TurnOnManualProxy@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CProxyManualProxyAddress::_BuildBypassList(
        SystemSettings::DataModel::CProxyManualProxyAddress *this)
{
  if ( *((_BYTE *)this + 218) )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)this + 320,
      L"%s;%s",
      *((_QWORD *)this + 37),
      L"<local>");
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 320,
      *((size_t **)this + 37),
      0xFFFFFFFFFFFFFFFFuLL);
}
