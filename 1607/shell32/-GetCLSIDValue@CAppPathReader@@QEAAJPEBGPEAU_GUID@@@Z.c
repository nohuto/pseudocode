/*
 * XREFs of ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z @ 0x1802AE9C0
 * Callers:
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x180383694 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800D7A54 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::GetCLSIDValue(HKEY *this, const unsigned __int16 *a2, struct _GUID *a3)
{
  int StringValue; // ebx
  unsigned __int16 v6[40]; // [rsp+20h] [rbp-68h] BYREF

  StringValue = CAppPathReader::GetStringValue(this, L"DropTarget", v6, 0x27u);
  if ( StringValue >= 0 && !(unsigned int)GUIDFromStringW(v6, a3) )
    return (unsigned int)ResultFromKnownLastError();
  return (unsigned int)StringValue;
}
