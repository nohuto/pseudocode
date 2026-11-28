/*
 * XREFs of ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800F880C
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180065740 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?GetDeviceNumberFromPath@@YAJPEBGPEAK@Z @ 0x1800F8740 (-GetDeviceNumberFromPath@@YAJPEBGPEAK@Z.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801A7684 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x1800BAD94 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  const char *retaddr; // [rsp+38h] [rbp+0h]

  result = wil::details::GetLastErrorFail(0LL, 0LL, 0LL, 0LL, 0LL, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
