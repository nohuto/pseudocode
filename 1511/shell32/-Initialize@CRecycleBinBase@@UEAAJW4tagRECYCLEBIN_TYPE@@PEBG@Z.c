/*
 * XREFs of ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800B0990
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AF94C (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800AEB00 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800B0804 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x1800B08FC (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 *     ?GetRecycleBinKey@@YAJW4tagRECYCLEBIN_TYPE@@PEBGHKPEAPEAUHKEY__@@@Z @ 0x1800B0C0C (-GetRecycleBinKey@@YAJW4tagRECYCLEBIN_TYPE@@PEBGHKPEAPEAUHKEY__@@@Z.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800B0CCC (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::Initialize(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  int RecycleBinLocation; // ebx
  LPCWSTR *v7; // rsi
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  RecycleBinLocation = 1;
  if ( !*(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 24) = a2;
    RecycleBinLocation = SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    if ( RecycleBinLocation < 0
      || (v7 = (LPCWSTR *)(a1 + 40), RecycleBinLocation = GetRecycleBinLocation(a2, a3, a1 + 40), RecycleBinLocation < 0)
      || (RecycleBinLocation = GetRecycleBinPath(*v7, psz), RecycleBinLocation < 0)
      || (RecycleBinLocation = SHStrDupW(psz, (LPWSTR *)(a1 + 48)), RecycleBinLocation < 0)
      || (RecycleBinLocation = GetRecycleBinKey(a2, a3), RecycleBinLocation < 0) )
    {
      CRecycleBinBase::_Dispose((CRecycleBinBase *)a1);
    }
    else
    {
      *(_DWORD *)(a1 + 108) = PathGetDriveNumberW(*v7) + 16;
      CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)a1);
      RecycleBinLocation = 0;
      *(_DWORD *)(a1 + 56) = 1;
    }
  }
  return (unsigned int)RecycleBinLocation;
}
