/*
 * XREFs of ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z @ 0x1803837A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x1803856F4 (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x180385A04 (-_MapColIndex@CResultsFolder@@AEAAHPEAI@Z.c)
 */

__int64 __fastcall CResultsFolder::GetDefaultColumnState(CResultsFolder *this, BOOL a2, unsigned int *a3)
{
  _DWORD *v5; // r8
  __int64 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  SecuritySet = a2;
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, (unsigned int *)&SecuritySet) )
  {
    *v5 = *((_DWORD *)&unk_18068B634 + 8 * SecuritySet);
    return 0LL;
  }
  else
  {
    result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, BOOL, unsigned int *))(**((_QWORD **)this + 16) + 128LL))(
               *((_QWORD *)this + 16),
               SecuritySet,
               a3);
  }
  return result;
}
