/*
 * XREFs of sub_1804345CC @ 0x1804345CC
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 *     sub_1804375CC @ 0x1804375CC (sub_1804375CC.c)
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804345CC()
{
  int v0; // ecx
  __int64 result; // rax
  DWORD v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF
  int v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_180761FF4;
  if ( dword_180761FF4 )
  {
LABEL_7:
    result = 1LL;
    if ( v0 == 1 )
      return result;
    return 0LL;
  }
  v3 = 0;
  v2 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"ComponentUIForWinRTPicker",
         0x10010u,
         &v3,
         &v4,
         &v2) )
  {
    v0 = 2;
    dword_180761FF4 = 2;
    goto LABEL_7;
  }
  result = 1LL;
  if ( v4 == 1 )
  {
    dword_180761FF4 = 1;
    return result;
  }
  dword_180761FF4 = 2;
  return 0LL;
}
