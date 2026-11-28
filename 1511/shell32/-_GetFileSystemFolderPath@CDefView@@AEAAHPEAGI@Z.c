/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x1802B6714
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18021A648 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1802B7150 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1802BC55C (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, char *a2)
{
  unsigned int v2; // esi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *(_WORD *)a2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 91) + 40LL))(
         *((_QWORD *)this + 91),
         2147844096LL,
         &pv) >= 0 )
  {
    StringCchCopyW(a2, 260LL, (char *)pv);
    LOBYTE(v2) = *(_WORD *)a2 != 0;
    CoTaskMemFree(pv);
  }
  return v2;
}
