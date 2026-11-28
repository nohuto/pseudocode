/*
 * XREFs of ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x180249AD0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _IsClassInAllowList(LPCWSTR lpValue)
{
  int ValueW; // eax

  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BrokerExtensions",
             lpValue,
             0xFFFFu,
             0LL,
             0LL,
             0LL);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  return ValueW >= 0;
}
