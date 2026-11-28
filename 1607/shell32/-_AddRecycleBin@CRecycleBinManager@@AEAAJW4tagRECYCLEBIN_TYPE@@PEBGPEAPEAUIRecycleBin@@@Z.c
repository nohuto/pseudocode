/*
 * XREFs of ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE8CC
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE740 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x180080564 (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AE2EC (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AE414 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE508 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800AEE90 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_AddRecycleBin(
        CRecycleBinManager *a1,
        unsigned int a2,
        const WCHAR *a3,
        CRecycleBinBase **a4)
{
  int RecycleBin; // edi
  CRecycleBinBase *v9; // rbx
  __int64 *v11; // r9
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  RecycleBin = CRecycleBinManager::_FindRecycleBin((__int64)a1, a2, a3, a4);
  if ( RecycleBin < 0 )
  {
    if ( a2 == 1 )
    {
      pv = 0LL;
      if ( GetRecycleBinLocation(1, (__int64)a3, (PWSTR *)&pv) >= 0 )
      {
        RecycleBin = CRecycleBinManager::_FindRecycleBinByLocation(a1, (const unsigned __int16 *)pv, a4, v11);
        CoTaskMemFree(pv);
      }
    }
    if ( RecycleBin < 0 )
    {
      RecycleBin = CRecycleBinManager::_CreateRecycleBin((__int64)a1, (const struct _GUID *)a2, (__int64)a3, &pv);
      if ( RecycleBin >= 0 )
      {
        v9 = (CRecycleBinBase *)pv;
        CRecycleBinManager::_CheckRegLastEnum(a1, (struct IRecycleBin *)pv);
        if ( a4 )
          *a4 = v9;
        else
          (*(void (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)RecycleBin;
}
