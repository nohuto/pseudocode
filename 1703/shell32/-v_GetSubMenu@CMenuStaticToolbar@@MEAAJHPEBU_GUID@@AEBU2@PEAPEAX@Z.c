/*
 * XREFs of ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1804AC200
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18002E5C8 (--0CMenuBand@@QEAA@XZ.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18002F6E8 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x1804A4670 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x1804AB854 (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetSubMenu(
        HMENU *this,
        unsigned int a2,
        GUID *guidService,
        const struct _GUID *a4,
        void **ppvOut)
{
  IUnknown **v9; // rax
  IUnknown **v10; // r15
  IUnknown *v11; // rcx
  HRESULT Service; // eax
  int v13; // ebx
  __int64 v14; // rax
  HMENU v15; // rcx
  CMenuBand *v16; // rax
  CMenuBand *v17; // rcx
  __int64 v18; // rdi
  HMENU v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  IUnknown *v22; // rdi
  void *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-81h]
  __int16 v26; // [rsp+30h] [rbp-71h] BYREF
  __int64 v27; // [rsp+38h] [rbp-69h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-51h] BYREF

  v9 = (IUnknown **)CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)this, a2);
  v10 = v9;
  *ppvOut = 0LL;
  if ( v9 )
  {
    *ppvOut = 0LL;
    v11 = *v9;
    if ( *v9 )
    {
      if ( guidService )
        Service = IUnknown_QueryService(v11, guidService, a4, ppvOut);
      else
        Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v11->lpVtbl->QueryInterface)(
                    v11,
                    a4,
                    ppvOut);
      v13 = Service;
    }
    else
    {
      v13 = -2147467262;
    }
    if ( v13 < 0 && ((_BYTE)v10[1] & 8) != 0 )
    {
      v14 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
        v14 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
      if ( !v14 )
      {
        HIDWORD(v25) = HIDWORD(ppvOut);
        v13 = CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 7u);
        if ( v13 )
        {
          v13 = -2147024882;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          v15 = this[40];
          mii.cbSize = 80;
          mii.fMask = 6;
          if ( GetMenuItemInfoW(v15, a2, 0, &mii) )
          {
            if ( mii.hSubMenu )
            {
              v16 = (CMenuBand *)DirectUI::HAllocAndZero((DirectUI *)0x160);
              v17 = v16 ? CMenuBand::CMenuBand(v16) : 0LL;
              v18 = ((unsigned __int64)v17 + 112) & -(__int64)(v17 != 0LL);
              if ( v18 )
              {
                v19 = this[5];
                LODWORD(v25) = 0x10000000;
                v20 = *((unsigned int *)v19 + 61);
                v21 = *((_QWORD *)v19 + 36);
                if ( (_DWORD)v20 == -1 )
                  v20 = a2;
                v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v18 + 24LL))(
                        v18,
                        v21,
                        a2,
                        v20,
                        v25);
                if ( v13 >= 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(__int64, HMENU, HMENU, __int64))(*(_QWORD *)v18 + 56LL))(
                          v18,
                          mii.hSubMenu,
                          this[37],
                          268435457LL);
                  if ( v13 >= 0 )
                    v13 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v18)(v18, a4, ppvOut);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
          }
        }
        v22 = (IUnknown *)*ppvOut;
        if ( *ppvOut )
        {
          SafeRelease<IShellItemArray>((__int64 *)v10);
          *v10 = v22;
          ((void (__fastcall *)(IUnknown *))v22->lpVtbl->AddRef)(v22);
          v26 = 13;
          v27 = *((_QWORD *)this[5] + 35);
          IUnknown_Exec(*ppvOut, &CLSID_MenuBand, 17LL, 0LL, &v26, 0LL);
          v23 = *ppvOut;
          v26 = 0x4000;
          v27 = *((_QWORD *)this[5] + 34);
          IUnknown_Exec(v23, &CLSID_MenuBand, 18LL, 0LL, &v26, 0LL);
          CMenuToolbarBase::_SetMenuBand((CMenuToolbarBase *)this, (struct IShellMenu *)*ppvOut);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v13;
}
