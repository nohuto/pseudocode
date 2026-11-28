/*
 * XREFs of CheckSpecialLocales @ 0x1800133C4
 * Callers:
 *     GetLocaleInfoA @ 0x180012EA0 (GetLocaleInfoA.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

HANDLE __fastcall CheckSpecialLocales(LCID a1)
{
  HANDLE result; // rax
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v4; // [rsp+30h] [rbp-C8h] BYREF

  switch ( a1 )
  {
    case 0u:
      return GetCurrentNlsCache()[2];
    case 0x7Fu:
      return (HANDLE)gpInvLocHashN;
    case 0x800u:
      return (HANDLE)GetSystemLocaleHashNode();
    case 0x400u:
    case 0xC00u:
      return GetCurrentNlsCache()[2];
    case 0x1000u:
      result = (HANDLE)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        return result;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_8;
  }
  LocaleName.Buffer = (PWCH)&v4;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(a1, &LocaleName, 0, 0) < 0
    || (result = (HANDLE)GetNamedLocaleHashNode(LocaleName.Buffer)) == 0LL )
  {
LABEL_8:
    if ( a1 != *(_DWORD *)GetSystemLocaleHashNode() )
      return 0LL;
    return (HANDLE)GetSystemLocaleHashNode();
  }
  return result;
}
