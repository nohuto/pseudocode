/*
 * XREFs of ?GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x1800A01D0
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0604 (-InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSett.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001AD34 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetExecutableFriendlyNames(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  void *v5; // rsi
  DWORD FileVersionInfoSizeW; // eax
  DWORD v7; // ebx
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  wchar_t *v12; // r8
  __int64 v13; // rdx
  errno_t v14; // eax
  __int64 v16; // [rsp+20h] [rbp-268h]
  unsigned int puLen; // [rsp+30h] [rbp-258h] BYREF
  wchar_t *Source; // [rsp+38h] [rbp-250h] BYREF
  LPVOID lpBuffer; // [rsp+40h] [rbp-248h] BYREF
  WCHAR SubBlock[264]; // [rsp+50h] [rbp-238h] BYREF

  Source = 0LL;
  *a3 = 0LL;
  v5 = 0LL;
  FileVersionInfoSizeW = GetFileVersionInfoSizeW(a2, 0LL);
  v7 = FileVersionInfoSizeW;
  if ( FileVersionInfoSizeW )
  {
    v5 = operator new[](FileVersionInfoSizeW);
    if ( GetFileVersionInfoW(a2, 0, v7, v5) )
    {
      if ( VerQueryValueW(v5, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen) && (puLen & 0xFFFFFFFC) == 4 )
      {
        v8 = 0LL;
        while ( 1 )
        {
          LODWORD(v16) = *((unsigned __int16 *)lpBuffer + 2 * v8 + 1);
          v9 = StringCchPrintfW(
                 (wchar_t *)SubBlock,
                 260LL,
                 L"\\StringFileInfo\\%04x%04x\\FileDescription",
                 *((unsigned __int16 *)lpBuffer + 2 * v8),
                 v16);
          if ( v9 < 0 || !VerQueryValueW(v5, SubBlock, (LPVOID *)&Source, &puLen) )
            break;
          if ( ++v8 >= 1 )
          {
            v10 = -1LL;
            do
              ++v10;
            while ( Source[v10] );
            v11 = (unsigned __int16 *)operator new[](saturated_mul(v10 + 1, 2uLL));
            v12 = Source;
            v13 = -1LL;
            *a3 = v11;
            do
              ++v13;
            while ( v12[v13] );
            v14 = wcsncpy_s(v11, v13 + 1, v12, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v14 != 80 && v14 )
            {
              operator delete[](*a3);
              *a3 = 0LL;
              break;
            }
            goto LABEL_17;
          }
        }
      }
    }
  }
  v9 = -2147467259;
LABEL_17:
  operator delete[](v5);
  return (unsigned int)v9;
}
