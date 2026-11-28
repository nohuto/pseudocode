/*
 * XREFs of ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x180192A18
 * Callers:
 *     ?GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z @ 0x1801927F4 (-GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z.c)
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180502520 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 * Callees:
 *     ?_Init@CClsidFlagChecker@@AEAAJXZ @ 0x180192900 (-_Init@CClsidFlagChecker@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall CClsidFlagChecker::IsSet(HKEY *this, const unsigned __int16 *a2)
{
  int result; // eax
  HKEY v5; // rcx
  bool v6; // sf
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF

  result = CClsidFlagChecker::_Init((CClsidFlagChecker *)this);
  if ( result >= 0 )
  {
    v5 = this[3];
    cbData = 4;
    result = RegQueryValueExW(v5, a2, 0LL, &Type, Data, &cbData);
    v6 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v6 = result < 0;
    }
    if ( !v6 )
    {
      if ( Type != 4 )
        result = -2147467259;
      if ( result >= 0 )
        return *(_DWORD *)Data == 0;
    }
  }
  return result;
}
