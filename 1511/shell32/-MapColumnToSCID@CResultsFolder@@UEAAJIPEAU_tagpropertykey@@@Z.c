/*
 * XREFs of ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180384430
 * Callers:
 *     <none>
 * Callees:
 *     MapColumnToSCIDImpl @ 0x1800D667C (MapColumnToSCIDImpl.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x1803856F4 (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x180385A04 (-_MapColIndex@CResultsFolder@@AEAAHPEAI@Z.c)
 */

__int64 __fastcall CResultsFolder::MapColumnToSCID(CResultsFolder *this, BOOL a2, struct _tagpropertykey *a3)
{
  __int64 v5; // r8
  __int64 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  SecuritySet = a2;
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, (unsigned int *)&SecuritySet) )
    return MapColumnToSCIDImpl((__int64)&off_18068B620, 3u, SecuritySet, v5);
  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, BOOL, struct _tagpropertykey *))(**((_QWORD **)this + 16) + 152LL))(
             *((_QWORD *)this + 16),
             SecuritySet,
             a3);
  return result;
}
