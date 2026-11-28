/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE740
 * Callers:
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800AF070 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800AF120 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1803C0960 (-GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803C0AA0 (-GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803C0E00 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1803C1030 (-RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800AB320 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AE2EC (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AE414 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x1800AE688 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE8CC (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_DiscoverRecycleBin(
        CRecycleBinManager *this,
        LPCWCH lpString1,
        struct IRecycleBin **a3)
{
  int RecycleBin; // edi
  PWSTR v7; // rax
  __int64 v8; // rbx
  WCHAR *v9; // rax
  int v10; // r8d
  WCHAR v11; // cx
  __int64 result; // rax
  int v13; // edi
  int v14; // ebx
  __int64 *v15; // r9
  unsigned int v16; // [rsp+30h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( !lpString1 || !*lpString1 )
    return 2147942487LL;
  RecycleBin = -2147467259;
  v7 = StrStrIW(lpString1, L"\\$RECYCLE.BIN\\");
  v8 = 260LL;
  if ( !v7
    || (RecycleBin = StringCchCopyNW(pszPath, 0x104uLL, lpString1, v7 - lpString1 + 1), RecycleBin < 0)
    || (result = CRecycleBinManager::_FindRecycleBinByLocation(this, pszPath, a3, v15),
        RecycleBin = result,
        (int)result < 0) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v9 = pszPath;
      v10 = 0;
      while ( v8 != -2147483386 )
      {
        v11 = *(WCHAR *)((char *)v9 + (char *)lpString1 - (char *)pszPath);
        if ( !v11 )
          break;
        *v9++ = v11;
        if ( !--v8 )
        {
          --v9;
          v10 = -2147024774;
          break;
        }
      }
      *v9 = 0;
      if ( v10 < 0 || (PathRemoveFileSpecW(pszPath), StrCmpCW(pszPath, *((LPCWSTR *)this + 6))) )
      {
LABEL_16:
        result = GetRecreatableRecycleBinLocation(
                   lpString1,
                   0,
                   (enum tagRECYCLEBIN_TYPE *)&v16,
                   (unsigned __int16 **)&pv);
        if ( (int)result >= 0 )
        {
          v13 = v16;
          v14 = CRecycleBinManager::_AddRecycleBin(this, v16, pv, a3);
          if ( v14 >= 0 )
            CRecycleBinManager::_CacheRecentQueryDetails((__int64)this, lpString1, (const WCHAR *)pv, v13);
          CoTaskMemFree(pv);
          return (unsigned int)v14;
        }
        return result;
      }
      RecycleBin = CRecycleBinManager::_FindRecycleBin(
                     (__int64)this,
                     *((_DWORD *)this + 14),
                     *((const WCHAR **)this + 5),
                     a3);
    }
    if ( RecycleBin >= 0 )
      return (unsigned int)RecycleBin;
    goto LABEL_16;
  }
  return result;
}
