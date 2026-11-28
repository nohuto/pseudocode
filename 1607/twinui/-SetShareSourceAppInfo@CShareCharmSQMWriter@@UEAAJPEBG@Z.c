/*
 * XREFs of ?SetShareSourceAppInfo@CShareCharmSQMWriter@@UEAAJPEBG@Z @ 0x1804F5FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareSourceAppInfo(
        CShareCharmSQMWriter *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 16,
           (__int64)&pszDefault,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
}
