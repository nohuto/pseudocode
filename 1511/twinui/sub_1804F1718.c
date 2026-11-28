/*
 * XREFs of sub_1804F1718 @ 0x1804F1718
 * Callers:
 *     sub_1804EBEB0 @ 0x1804EBEB0 (sub_1804EBEB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F1718(__int64 a1)
{
  LSTATUS ValueW; // eax
  unsigned int v2; // ecx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = a1;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             L"SoftLandingEnabled",
             0x18u,
             0LL,
             &v4,
             &v5);
  v2 = 1;
  if ( !ValueW )
    return (unsigned int)v4;
  return v2;
}
