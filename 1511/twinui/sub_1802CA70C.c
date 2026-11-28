/*
 * XREFs of sub_1802CA70C @ 0x1802CA70C
 * Callers:
 *     sub_1802CA8C0 @ 0x1802CA8C0 (sub_1802CA8C0.c)
 *     sub_1802CA904 @ 0x1802CA904 (sub_1802CA904.c)
 *     sub_1802E7E88 @ 0x1802E7E88 (sub_1802E7E88.c)
 *     sub_18030ADB8 @ 0x18030ADB8 (sub_18030ADB8.c)
 *     sub_18039F1E0 @ 0x18039F1E0 (sub_18039F1E0.c)
 *     Function @ 0x1803B2E20 (Function.c)
 *     sub_1805B1BA4 @ 0x1805B1BA4 (sub_1805B1BA4.c)
 *     sub_1805BCC1C @ 0x1805BCC1C (sub_1805BCC1C.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

bool __fastcall sub_1802CA70C(__int64 a1, const WCHAR *a2, char a3, unsigned int a4)
{
  int v6; // [rsp+50h] [rbp+18h] BYREF

  if ( byte_18075D5C8
    && (int)sub_180128CF0(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
              a2,
              a4,
              &v6) >= 0 )
  {
    return v6 != 0;
  }
  return a3;
}
