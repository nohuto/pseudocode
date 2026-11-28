/*
 * XREFs of ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x180334A64
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x180334660 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804D4810 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExecuteCommandBase::_SelectionCount(CExecuteCommandBase *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 13);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v1 + 56LL))(*((_QWORD *)this + 13), &v4) >= 0 )
    return v4;
  return v2;
}
