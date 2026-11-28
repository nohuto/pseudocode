/*
 * XREFs of ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180055B50
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054C08 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x180054020 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x180055ABC (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180055F28 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800AC18C (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::Initialize(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  int RecycleBinLocation; // ebx
  LPCWSTR *v7; // r14
  const WCHAR *v8; // r9
  __int64 v9; // rax
  WCHAR psz[264]; // [rsp+20h] [rbp-238h] BYREF

  RecycleBinLocation = 1;
  if ( !*(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 24) = a2;
    RecycleBinLocation = SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    if ( RecycleBinLocation >= 0 )
    {
      v7 = (LPCWSTR *)(a1 + 40);
      RecycleBinLocation = GetRecycleBinLocation(a2, a3, a1 + 40);
      if ( RecycleBinLocation >= 0 )
      {
        RecycleBinLocation = GetRecycleBinPath(*v7, psz);
        if ( RecycleBinLocation >= 0 )
        {
          RecycleBinLocation = SHStrDupW(psz, (LPWSTR *)(a1 + 48));
          if ( RecycleBinLocation >= 0 )
          {
            v8 = L"Volume";
            if ( a2 == 1 )
              v8 = L"KnownFolder";
            RecycleBinLocation = PathCchCombine(psz, 0x104uLL, L"BitBucket", v8);
            if ( RecycleBinLocation >= 0 )
            {
              RecycleBinLocation = PathCchAppend(psz, 0x104uLL, a3);
              if ( RecycleBinLocation >= 0 )
              {
                LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)1);
                *(_QWORD *)(a1 + 72) = v9;
                if ( v9 )
                {
LABEL_11:
                  *(_DWORD *)(a1 + 108) = PathGetDriveNumberW(*v7) + 16;
                  CRecycleBinBase::_LoadVolumePolicyAndSettings((CRecycleBinBase *)a1);
                  RecycleBinLocation = 0;
                  *(_DWORD *)(a1 + 56) = 1;
                  return (unsigned int)RecycleBinLocation;
                }
                RecycleBinLocation = ResultFromKnownLastError();
              }
            }
            if ( RecycleBinLocation >= 0 )
              goto LABEL_11;
          }
        }
      }
    }
    CRecycleBinBase::_Dispose((CRecycleBinBase *)a1);
  }
  return (unsigned int)RecycleBinLocation;
}
