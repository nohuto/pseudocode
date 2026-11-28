/*
 * XREFs of ?get_Id@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EF0B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HSTRING *a2)
{
  HSTRING Reserved1; // rcx
  __int64 result; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF

  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &hstringHeader,
                         (const WCHAR **)&off_1802D6248)[1].Reserved.Reserved1;
  result = 0LL;
  *a2 = Reserved1;
  return result;
}
