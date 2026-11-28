/*
 * XREFs of ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x180384CA0
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x180384B90 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x180385A28 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 */

__int64 __fastcall CResultsFolder::RemoveAll(CResultsFolder *this)
{
  __int64 v1; // rsi
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 13);
  v3 = -2147467259;
  if ( v1 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)v1 + 80LL))(*((_QWORD *)this + 13), 0LL, v5);
  *((_DWORD *)this + 31) = 0;
  CResultsFolder::_RemoveFolders((CResultsFolder *)((char *)this - 64));
  return v3;
}
