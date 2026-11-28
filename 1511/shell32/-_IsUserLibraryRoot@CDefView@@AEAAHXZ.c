/*
 * XREFs of ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x1802B8B08
 * Callers:
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B2CD4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsItemUnderLibrary @ 0x1804FEA60 (IsItemUnderLibrary.c)
 *     GetScopeFromSearch @ 0x180500458 (GetScopeFromSearch.c)
 */

__int64 __fastcall CDefView::_IsUserLibraryRoot(CDefView *this)
{
  unsigned int v1; // esi
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v5[8]; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)GetScopeFromSearch(*((_QWORD *)this + 91), &v3) >= 0 )
  {
    v1 = IsItemUnderLibrary(v3);
    if ( !v1
      && SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)SecuritySet) >= 0 )
    {
      LOBYTE(v1) = (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)v3 + 56LL))(
                     v3,
                     *(_QWORD *)SecuritySet,
                     0LL,
                     v5) == 0;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
