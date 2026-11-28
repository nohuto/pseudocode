/*
 * XREFs of ?_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z @ 0x1803D200C
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D2194 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

char __fastcall CControlPanelFolder::_FindMatchingAppletId(
        CControlPanelFolder *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  char v7; // bl
  DWORD v8; // edi
  DWORD pcchValueName; // [rsp+40h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-94h] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-90h] BYREF
  WCHAR pszStr1[40]; // [rsp+50h] [rbp-88h] BYREF

  *a4 = 0;
  v7 = 0;
  memset_0(pszStr1, 0, 0x4EuLL);
  pcchValueName = 260;
  v8 = 0;
  pcbData = 78;
  do
  {
    if ( SHEnumValueW(a2, v8, a4, &pcchValueName, &pdwType, pszStr1, &pcbData) )
      break;
    if ( pdwType != 1 || StrCmpICW(pszStr1, a3) )
    {
      pcchValueName = 260;
      pcbData = 78;
    }
    else
    {
      v7 = 1;
    }
    ++v8;
  }
  while ( !v7 );
  return v7;
}
