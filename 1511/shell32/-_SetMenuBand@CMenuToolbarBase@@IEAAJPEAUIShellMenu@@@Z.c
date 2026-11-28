/*
 * XREFs of ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180552C50
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18054FE5C (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180559270 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18055ACC0 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuToolbarBase::_SetMenuBand(CMenuToolbarBase *this, struct IShellMenu *a2)
{
  HRESULT Instance; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx
  IUnknown *v7; // rdx
  __int64 v8; // rdi
  HRESULT v9; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Instance = -2147467259;
  v5 = *(_QWORD *)(*((_QWORD *)this + 5) + 312LL);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v12);
    if ( v12 )
    {
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, BOOL *))v12)(
                   v12,
                   &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   SecuritySet);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    Instance = CoCreateInstance(
                 &CLSID_MenuDeskBar,
                 0LL,
                 1u,
                 &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                 (LPVOID *)(*((_QWORD *)this + 5) + 312LL));
    if ( Instance >= 0 )
    {
      v6 = *((_QWORD *)this + 5);
      v7 = v6 ? (IUnknown *)(v6 + 40) : 0LL;
      IUnknown_SetSite(*(IUnknown **)(v6 + 312), v7);
      Instance = CoCreateInstance(
                   &CLSID_MenuBandSite,
                   0LL,
                   1u,
                   &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 5) + 312LL) + 40LL))(
                     *(_QWORD *)(*((_QWORD *)this + 5) + 312LL),
                     *(_QWORD *)SecuritySet);
    }
  }
  v8 = *(_QWORD *)SecuritySet;
  if ( *(_QWORD *)SecuritySet )
  {
    if ( Instance >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, struct IShellMenu *))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             a2);
      v8 = *(_QWORD *)SecuritySet;
      Instance = v9;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
