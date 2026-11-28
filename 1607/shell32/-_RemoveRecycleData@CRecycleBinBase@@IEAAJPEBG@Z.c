/*
 * XREFs of ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180499DC4
 * Callers:
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x180498790 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180498840 (-PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18049979C (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1804993E0 (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 */

signed int __fastcall CRecycleBinBase::_RemoveRecycleData(CRecycleBinBase *this, WCHAR *a2)
{
  signed int result; // eax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(this, a2, (char *)FileName);
  if ( result >= 0 )
  {
    if ( DeleteFileW(FileName) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
