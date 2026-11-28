/*
 * XREFs of ?_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z @ 0x1804D0300
 * Callers:
 *     ?Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804D01C0 (-Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WrapLocationWithLibraryDescription @ 0x1804FF544 (WrapLocationWithLibraryDescription.c)
 */

__int64 __fastcall CSearchConnectorFolder::_InitializeFromLocation(
        CSearchConnectorFolder *this,
        struct ILocationDescription *a2)
{
  HRESULT v4; // esi
  char *v5; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = WrapLocationWithLibraryDescription(a2, &v9);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"InitWithSubLocationLibraryDescription",
             v9);
      if ( v4 >= 0 )
      {
        if ( this )
          v5 = (char *)this + 32;
        else
          v5 = 0LL;
        v4 = SHWeakQueryInterface(v5, *((_QWORD *)this + 6), &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, &v8);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, LPBC, _QWORD, _QWORD))(*(_QWORD *)v8 + 48LL))(
                 v8,
                 ppbc,
                 *((_QWORD *)this + 7),
                 0LL);
          SHWeakReleaseInterface((char *)this + 32, &v8);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
