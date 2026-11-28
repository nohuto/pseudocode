/*
 * XREFs of ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x180147B80
 * Callers:
 *     ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180147E00 (-GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@.c)
 * Callees:
 *     SHCreateDefaultExtractIcon @ 0x1800C8C80 (SHCreateDefaultExtractIcon.c)
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1800C8E30 (-SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::_GetCategoryIcon(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // esi
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(LPWSTR *, const unsigned __int16 *, int); // rsi
  int v9; // eax
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147024809;
  if ( (unsigned __int64)a2 < 0xC )
  {
    ppv = 0LL;
    v7 = -dword_180641DB0[a2];
    v6 = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &ppv);
    if ( v6 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(LPWSTR *, const unsigned __int16 *, int))(*(_QWORD *)ppv + 40LL);
      v9 = v8 == CExtractIcon::SetNormalIcon
         ? CExtractIcon::SetNormalIcon((LPWSTR *)ppv, L"imageres.dll", v7)
         : v8((LPWSTR *)ppv, L"imageres.dll", v7);
      v6 = v9;
      if ( v9 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, __int64, __int64))ppv)(ppv, a3, a4);
    }
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
