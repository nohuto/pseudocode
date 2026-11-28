/*
 * XREFs of ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x180575FA8
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180575560 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall TranslateDriveLetterToDiskNumber(unsigned __int16 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  HANDLE v5; // rbx
  DWORD LastError; // eax
  DWORD v7; // eax
  DWORD BytesReturned[4]; // [rsp+40h] [rbp-2238h] BYREF
  __int64 OutBuffer; // [rsp+50h] [rbp-2228h] BYREF
  unsigned int v11[2046]; // [rsp+58h] [rbp-2220h] BYREF
  WCHAR FileName; // [rsp+2050h] [rbp-228h] BYREF
  _BYTE v13[526]; // [rsp+2052h] [rbp-226h] BYREF

  v3 = a1;
  v4 = 0;
  OutBuffer = 0LL;
  memset_0(v11, 0, sizeof(v11));
  BytesReturned[0] = 0;
  FileName = 0;
  memset_0(v13, 0, 0x206uLL);
  StringCchPrintfW(&FileName, 260LL, L"\\\\.\\%c:", v3);
  v5 = CreateFileW(&FileName, 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( v5 == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xAu,
        (__int64)&WPP_bfd99f2aea46f985c75aabdaa91adcba_Traceguids,
        LastError);
  }
  else
  {
    if ( DeviceIoControl(v5, 0x560000u, 0LL, 0, &OutBuffer, 0x2000u, BytesReturned, 0LL) )
    {
      if ( (_DWORD)OutBuffer == 1 )
      {
        *a2 = v11[0];
      }
      else
      {
        v4 = 87;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0xCu,
            (__int64)&WPP_bfd99f2aea46f985c75aabdaa91adcba_Traceguids,
            OutBuffer);
      }
    }
    else
    {
      v7 = GetLastError();
      v4 = v7;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0xBu,
          (__int64)&WPP_bfd99f2aea46f985c75aabdaa91adcba_Traceguids,
          v7);
    }
    CloseHandle(v5);
  }
  return v4;
}
