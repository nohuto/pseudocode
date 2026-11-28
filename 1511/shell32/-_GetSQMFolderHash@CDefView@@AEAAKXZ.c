/*
 * XREFs of ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x1802B738C
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x180081FCC (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 * Callees:
 *     _CalculateHashKey @ 0x1800C2C74 (_CalculateHashKey.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetSQMFolderHash(CDefView *this)
{
  unsigned int v1; // esi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 91) + 40LL))(
         *((_QWORD *)this + 91),
         2147647488LL,
         &pv) >= 0 )
  {
    v1 = CalculateHashKey((unsigned __int16 *)pv, 0LL);
    CoTaskMemFree(pv);
  }
  return v1;
}
