/*
 * XREFs of ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x18041D490
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003A7CC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18041ECB8 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 */

__int64 __fastcall CApplicationTileInformation::GetPackageRelativeApplicationId(
        const unsigned __int16 **this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( (int)result >= 0 )
    return ParseAppUserModelId(this[7], 0LL, a2);
  return result;
}
