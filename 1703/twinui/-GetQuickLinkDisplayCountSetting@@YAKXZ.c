/*
 * XREFs of ?GetQuickLinkDisplayCountSetting@@YAKXZ @ 0x1804BF8C8
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180411218 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetQuickLinkDisplayCountSetting()
{
  unsigned int v0; // ecx
  unsigned int dwValue; // [rsp+40h] [rbp+8h] BYREF
  unsigned int cb; // [rsp+48h] [rbp+10h] BYREF

  dwValue = 5;
  cb = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_ShareContractHistoryCount",
         24,
         0LL,
         &dwValue,
         &cb) )
  {
    return 5;
  }
  v0 = dwValue;
  if ( dwValue - 1 > 0x13 )
    return 5;
  return v0;
}
