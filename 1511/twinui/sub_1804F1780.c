/*
 * XREFs of sub_1804F1780 @ 0x1804F1780
 * Callers:
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F1780(LPCWSTR lpValue, unsigned int a2)
{
  DWORD v4; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v5; // [rsp+68h] [rbp+20h] BYREF

  v4 = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          lpValue,
          0x18u,
          0LL,
          &v5,
          &v4) )
    return v5;
  return a2;
}
