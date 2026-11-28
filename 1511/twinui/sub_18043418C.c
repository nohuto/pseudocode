/*
 * XREFs of sub_18043418C @ 0x18043418C
 * Callers:
 *     sub_180434230 @ 0x180434230 (sub_180434230.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18043418C(__int64 a1)
{
  char result; // al
  int Data; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TelemetrySalt",
         0x10u,
         0LL,
         &Data,
         &v4) )
  {
    Data = GetTickCount64() & 7;
    RegSetKeyValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"TelemetrySalt",
      4u,
      &Data,
      4u);
  }
  result = Data;
  *(_BYTE *)(a1 + 24) = Data;
  return result;
}
