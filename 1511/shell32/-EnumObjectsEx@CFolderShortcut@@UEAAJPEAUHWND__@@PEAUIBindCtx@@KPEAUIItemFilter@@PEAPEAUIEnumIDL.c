/*
 * XREFs of ?EnumObjectsEx@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x1803766B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037957C (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::EnumObjectsEx(
        CFolderShortcut *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned int a4,
        __int64 a5,
        struct IEnumIDList **a6)
{
  int TargetFolder; // esi
  void *v11; // [rsp+30h] [rbp-58h] BYREF

  *a6 = 0LL;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v11);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, HWND, struct IBindCtx *, _QWORD, __int64, struct IEnumIDList **))(*(_QWORD *)v11 + 216LL))(
                     v11,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)TargetFolder;
}
