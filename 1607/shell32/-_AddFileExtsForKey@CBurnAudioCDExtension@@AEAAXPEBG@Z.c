/*
 * XREFs of ?_AddFileExtsForKey@CBurnAudioCDExtension@@AEAAXPEBG@Z @ 0x18026F324
 * Callers:
 *     ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z @ 0x18026F290 (-_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CBurnAudioCDExtension::_AddFileExtsForKey(HDSA *this, const unsigned __int16 *a2)
{
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE pitem[528]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  if ( !SHRegGetValueFromHKCUHKLM(a2, L"SupportedFileTypes", 0xFFFF, 0LL, pitem, pcbData) )
    DSA_InsertItem(this[11], 0x7FFFFFFF, pitem);
}
