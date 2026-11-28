/*
 * XREFs of ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180023A34
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800238F8 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180023714 (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AF94C (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AFB18 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800AFE00 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800B0CCC (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_AddRecycleBin(
        CRecycleBinManager *a1,
        unsigned int a2,
        const WCHAR *a3,
        CRecycleBinBase **a4)
{
  int RecycleBin; // esi
  CRecycleBinBase *v9; // rdi
  __int64 *v11; // r9
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  RecycleBin = CRecycleBinManager::_FindRecycleBin((__int64)a1, a2, a3, a4);
  if ( RecycleBin < 0 )
  {
    if ( a2 == 1 )
    {
      pv = 0LL;
      if ( (int)GetRecycleBinLocation(1LL, a3, &pv) >= 0 )
      {
        RecycleBin = CRecycleBinManager::_FindRecycleBinByLocation(a1, (const unsigned __int16 *)pv, a4, v11);
        CoTaskMemFree(pv);
      }
    }
    if ( RecycleBin < 0 )
    {
      RecycleBin = CRecycleBinManager::_CreateRecycleBin(a1, a2, a3, &pv);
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
