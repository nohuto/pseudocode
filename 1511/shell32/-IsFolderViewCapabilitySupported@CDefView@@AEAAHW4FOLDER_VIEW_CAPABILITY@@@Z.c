/*
 * XREFs of ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x1802ACBD8
 * Callers:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1802A9130 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x1802A91B0 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802B4BA0 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::IsFolderViewCapabilitySupported(__int64 a1, unsigned int a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 840);
  if ( v2 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
    if ( (**v2)(v2, &GUID_7b88ea95_1c91_42aa_bae5_6d730cbec794, &v6) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
      return v4;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  }
  return 1LL;
}
