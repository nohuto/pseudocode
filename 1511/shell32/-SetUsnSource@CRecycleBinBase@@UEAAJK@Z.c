/*
 * XREFs of ?SetUsnSource@CRecycleBinBase@@UEAAJK@Z @ 0x1800B0AA0
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AF94C (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::SetUsnSource(CRecycleBinBase *this, int a2)
{
  *((_DWORD *)this + 32) = a2;
  return 0LL;
}
