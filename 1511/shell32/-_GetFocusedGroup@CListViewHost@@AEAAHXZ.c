/*
 * XREFs of ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800EC2DC
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804454B0 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_GetFocusedGroup(CListViewHost *this)
{
  unsigned int v1; // esi
  bool v2; // zf
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = -1;
  v2 = (*((_DWORD *)this + 70) & 0x800) == 0;
  SecuritySet[0] = -1;
  SecuritySet[1] = -1;
  if ( !v2
    && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, BOOL *))(**((_QWORD **)this + 38) + 328LL))(
         *((_QWORD *)this + 38),
         *(_QWORD *)SecuritySet,
         1LL,
         SecuritySet) >= 0 )
  {
    return SecuritySet[1];
  }
  return v1;
}
