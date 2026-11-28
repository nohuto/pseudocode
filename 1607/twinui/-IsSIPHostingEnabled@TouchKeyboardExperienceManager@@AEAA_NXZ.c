/*
 * XREFs of ?IsSIPHostingEnabled@TouchKeyboardExperienceManager@@AEAA_NXZ @ 0x1800D17F0
 * Callers:
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ @ 0x1800D188C (-RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TouchKeyboardExperienceManager::IsSIPHostingEnabled(TouchKeyboardExperienceManager *this)
{
  int Data; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v3 = HIDWORD(this);
  Data = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Input", 0, 0x20019u, &hKey) )
  {
    Type = 0;
    cbData = 4;
    RegQueryValueExW(hKey, L"3rdPartySIPHostingEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey);
  }
  return Data != 0;
}
