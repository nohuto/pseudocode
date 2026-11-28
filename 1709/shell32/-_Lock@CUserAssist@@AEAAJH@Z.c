/*
 * XREFs of ?_Lock@CUserAssist@@AEAAJH@Z @ 0x1800C4F50
 * Callers:
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1800C5900 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180456080 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall CUserAssist::_Lock(HANDLE *this, int a2)
{
  DWORD result; // eax

  result = WaitForSingleObject(this[3], -(a2 != 0));
  if ( result )
  {
    if ( result == 128 )
      return 1;
    else
      return -2147467259;
  }
  return result;
}
