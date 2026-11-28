/*
 * XREFs of ?SetShareTargetAppInfo@CShareCharmSQMWriter@@UEAAJPEBGW4ShareSqmTargetType@@@Z @ 0x1804F5FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareTargetAppInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1 + 64,
           (__int64)&pszDefault,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
}
