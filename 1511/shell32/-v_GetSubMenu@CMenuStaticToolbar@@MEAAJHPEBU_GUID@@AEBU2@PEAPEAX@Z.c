/*
 * XREFs of ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18055ACC0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18011E484 (--0CMenuBand@@QEAA@XZ.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18011F798 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180552C50 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?GetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QEAAJPEBU_GUID@@AEBU3@PEAPEAX@Z @ 0x180559E10 (-GetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QEAAJPEBU_GUID@@AEBU3@PEAPEAX@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x18055A28C (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetSubMenu(
        CMenuStaticToolbar *this,
        UINT a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  CMenuStaticToolbar *v8; // r14
  IUnknown **v9; // rax
  IUnknown **v10; // r13
  int SubMenu; // edi
  __int64 v12; // rax
  HMENU v13; // rcx
  CMenuBand *v14; // rax
  char *v15; // r14
  __int64 v16; // rsi
  UINT v17; // edi
  IUnknown *v18; // rsi
  void *v19; // rcx
  __int16 v23; // [rsp+40h] [rbp-71h] BYREF
  __int64 v24; // [rsp+48h] [rbp-69h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-51h] BYREF

  v8 = this;
  v9 = (IUnknown **)CMenuStaticToolbar::_IDToData(this, a2);
  *a5 = 0LL;
  v10 = v9;
  if ( v9 )
  {
    SubMenu = CMenuStaticToolbar::CMenuStaticData::GetSubMenu(v9, a3, a4, a5);
    if ( SubMenu < 0 && ((_BYTE)v10[1] & 8) != 0 )
    {
      v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
        v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
      if ( !v12 )
      {
        SubMenu = CMenuStaticToolbar::CallCB(v8, a2, 7u, (__int64)a4, (__int64)a5);
        if ( SubMenu )
        {
          SubMenu = -2147024882;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          v13 = (HMENU)*((_QWORD *)v8 + 40);
          mii.cbSize = 80;
          mii.fMask = 6;
          if ( GetMenuItemInfoW(v13, a2, 0, &mii) )
          {
            if ( mii.hSubMenu )
            {
              v14 = (CMenuBand *)DirectUI::HAllocAndZero((DirectUI *)0x160);
              if ( v14 )
                v14 = CMenuBand::CMenuBand(v14);
              if ( v14 )
                v15 = (char *)v14 + 112;
              else
                v15 = 0LL;
              if ( v15 )
              {
                v16 = *((_QWORD *)this + 5);
                v17 = *(_DWORD *)(v16 + 244);
                if ( v17 == -1 )
                  v17 = a2;
                SubMenu = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v15 + 24LL))(
                            v15,
                            *(_QWORD *)(v16 + 288),
                            a2,
                            v17,
                            0x10000000);
                if ( SubMenu >= 0 )
                {
                  SubMenu = (*(__int64 (__fastcall **)(char *, HMENU, _QWORD, __int64))(*(_QWORD *)v15 + 56LL))(
                              v15,
                              mii.hSubMenu,
                              *((_QWORD *)this + 37),
                              268435457LL);
                  if ( SubMenu >= 0 )
                    SubMenu = (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v15)(v15, a4, a5);
                }
                (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))(v15);
              }
              v8 = this;
            }
          }
        }
        v18 = (IUnknown *)*a5;
        if ( *a5 )
        {
          SafeRelease<IUnknown>((CRecycleBinManager **)v10);
          *v10 = v18;
          ((void (__fastcall *)(IUnknown *))v18->lpVtbl->AddRef)(v18);
          v23 = 13;
          v24 = *(_QWORD *)(*((_QWORD *)v8 + 5) + 280LL);
          IUnknown_Exec(*a5, &CLSID_MenuBand, 17LL, 0LL, &v23, 0LL);
          v19 = *a5;
          v23 = 0x4000;
          v24 = *(_QWORD *)(*((_QWORD *)v8 + 5) + 272LL);
          IUnknown_Exec(v19, &CLSID_MenuBand, 18LL, 0LL, &v23, 0LL);
          CMenuToolbarBase::_SetMenuBand(v8, (struct IShellMenu *)*a5);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)SubMenu;
}
