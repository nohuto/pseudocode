/*
 * XREFs of ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800A7E4C
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A755C (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800A798C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x18001AE50 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800A78C8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x18032B2AC (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_CheckRegLastEnum(CRecycleBinManager *this, struct IRecycleBin *a2)
{
  HKEY v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  HKEY v7; // rsi
  int Enum; // edi

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)1);
  v6 = 0;
  v7 = v4;
  if ( v4 || (Enum = ResultFromKnownLastError(v5), Enum >= 0) )
  {
    Enum = CRecycleBinManager::_ValidateRegLastEnum(this, v7, a2);
    if ( Enum < 0 )
    {
      if ( a2 )
        Enum = 0;
      else
        Enum = CRecycleBinManager::_UpdateRegLastEnum(this, v7);
      if ( Enum >= 0 )
      {
        LOBYTE(v6) = a2 == 0LL;
        CRecycleBinManager::_UpdateRecycleBin(this, v6);
      }
    }
    RegCloseKey(v7);
  }
  return (unsigned int)Enum;
}
