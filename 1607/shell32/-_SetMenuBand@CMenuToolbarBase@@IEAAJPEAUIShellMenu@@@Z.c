/*
 * XREFs of ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180521A08
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18051EEBC (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180527D90 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805296E0 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::_SetMenuBand(CMenuToolbarBase *this, struct IShellMenu *a2)
{
  __int64 v2; // rax
  LPVOID *ppv; // rax
  HRESULT Instance; // ebx
  __int64 v7; // rcx
  IUnknown *v8; // rdx
  LPVOID v9; // rcx
  HRESULT v10; // eax
  LPVOID v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 5);
  v12 = 0LL;
  ppv = (LPVOID *)(v2 + 312);
  Instance = -2147467259;
  if ( *ppv )
  {
    (*(void (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)*ppv + 48LL))(*ppv, &v13);
    if ( v13 )
    {
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, LPVOID *))v13)(
                   v13,
                   &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   &v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    Instance = CoCreateInstance(&CLSID_MenuDeskBar, 0LL, 1u, &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, ppv);
    if ( Instance >= 0 )
    {
      v7 = *((_QWORD *)this + 5);
      v8 = v7 ? (IUnknown *)(v7 + 40) : 0LL;
      IUnknown_SetSite(*(IUnknown **)(v7 + 312), v8);
      Instance = CoCreateInstance(&CLSID_MenuBandSite, 0LL, 1u, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v12);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(*((_QWORD *)this + 5) + 312LL) + 40LL))(
                     *(_QWORD *)(*((_QWORD *)this + 5) + 312LL),
                     v12);
    }
  }
  v9 = v12;
  if ( v12 )
  {
    if ( Instance >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(LPVOID, struct IShellMenu *))(*(_QWORD *)v12 + 24LL))(v12, a2);
      v9 = v12;
      Instance = v10;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Instance;
}
