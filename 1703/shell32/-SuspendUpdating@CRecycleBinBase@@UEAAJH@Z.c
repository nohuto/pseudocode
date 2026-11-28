/*
 * XREFs of ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x180055E50
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054C08 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 */

__int64 __fastcall CRecycleBinBase::SuspendUpdating(CRecycleBinBase *this, int a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( *((_DWORD *)this + 15) != a2 )
  {
    *((_DWORD *)this + 15) = a2;
    if ( !a2 )
    {
      if ( *((_DWORD *)this + 16) )
      {
        SHChangeNotify(4096, 5u, *((LPCVOID *)this + 6), 0LL);
        *((_DWORD *)this + 16) = 0;
        return 0LL;
      }
    }
  }
  return result;
}
